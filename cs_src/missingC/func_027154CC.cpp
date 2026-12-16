#include "paintsplash.h"

struct ObjA027154CC {
    u8 _pad0x04[0x04];
    be<u32> field04;
    be<u32> field08;
    u8 _pad0x0C[0x08];
    be<u32> field14;
    u8 _pad0x18[0x20];
    be<u32> field38;
    u8 _pad0x3C[0x38C];
    be<u32> field3C8;
};

struct ObjB027154CC {
    u8 _pad0x04[0x04];
    be<u32> field04;
    u8 _pad0x08[0x08];
    be<u8> flag10;
    u8 _pad0x11[0x17];
    be<u32> dispatchObj;
};

struct Dispatch027154CC {
    u8 _pad0x24[0x24];
    be<u32> fn24;
};

PAINTSPLASH_OFFSET(ObjA027154CC, field04, 0x04);
PAINTSPLASH_OFFSET(ObjA027154CC, field08, 0x08);
PAINTSPLASH_OFFSET(ObjA027154CC, field14, 0x14);
PAINTSPLASH_OFFSET(ObjA027154CC, field38, 0x38);
PAINTSPLASH_OFFSET(ObjA027154CC, field3C8, 0x3C8);
PAINTSPLASH_OFFSET(ObjB027154CC, field04, 0x04);
PAINTSPLASH_OFFSET(ObjB027154CC, flag10, 0x10);
PAINTSPLASH_OFFSET(ObjB027154CC, dispatchObj, 0x28);
PAINTSPLASH_OFFSET(Dispatch027154CC, fn24, 0x24);

static u32 func027154CC(ObjA027154CC* objA, ObjB027154CC* objB, u32 index, u32 _unused, u32 arg7, u32 arg8, u32 arg9, u32 arg10)
{
    PAINTSPLASH_FUNC(0x027154CC, u32, objA, objB, index, _unused, arg7, arg8, arg9, arg10);
    if (objB == nullptr)
        return 0xFF676981u;
    if (arg9 == 0)
        return 0xFF676984u;
    u8 flag = (u8)objB->flag10;
    if (flag == 0) {
        gabi::call<Pair32>(0x02715124, arg9, arg8, 1u);
        u32 dispatchHolder = (u32)objB->dispatchObj;
        u32 fn = (u32)gabi::at<Dispatch027154CC>(dispatchHolder)->fn24;
        u32 objAField04 = (fn, (u32)objA->field04);
        objB->field04 = objAField04;
        u32 callResult = gabi::call_ptr<u32>(fn, objB, arg9, arg10);
        if (callResult == 0 || (s32)callResult == -129 || (s32)callResult == -128)
            return callResult;
        u32 sumA = (u32)objA->field14;
        u32 sumB = (sumA, (u32)objA->field08);
        Pair32 pair = (objA->field3C8 = 0, gabi::call<Pair32>(0x02715124, arg9, sumA + sumB, 1u));
        if ((s32)pair.r4 != -1)
            return 0;
        gabi::call<Pair32>(0x02715124, arg9, 0u, 3u);
        return 0xFFFFFF80u;
    }
    u32 tableBase = (u32)objA->field38;
    u32 alignedIndex = ((index << 3) | (index >> 29)) & 0xFFFFFFF8u;
    u32 offsetVal = gabi::load<u32>(tableBase + alignedIndex);
    Pair32 pairFirst = gabi::call<Pair32>(0x02715124, arg9, arg8 + offsetVal, 1u);
    if ((s32)pairFirst.r3 != -1)
        return 0;
    if ((s32)pairFirst.r4 != -1)
        return 0;
    gabi::call<Pair32>(0x02715124, arg9, arg8, 1u);
    return 0xFFFFFF80u;
}

VERIFY(0x027154CC, func027154CC);
