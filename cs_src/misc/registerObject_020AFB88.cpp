#include "paintsplash.h"

struct Vtable020AFB88 {
    u8 _pad0x14C[0x14C];
    be<u32> mFunc0x14C;
};

struct Self020AFB88 {
    gptr<Vtable020AFB88> mVtable0x00;
    u8 _pad0x04[0x10];
    be<u32> mField0x14;
    u8 _pad0x18[0x8C];
    be<u32> mField0xA4;
};

struct Vtable24_020AFB88 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Arg5020AFB88 {
    gptr<Vtable24_020AFB88> mVtable0x00;
};

struct Obj020AFB88 {
    gptr<Vtable24_020AFB88> mVtable0x00;
    u8 _pad0x04[0x48];
    be<u32> mField0x4C;
    be<u32> mField0x50;
};

struct Slot020AFB88 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self020AFB88, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self020AFB88, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Vtable020AFB88, mFunc0x14C, 0x14C);
PAINTSPLASH_OFFSET(Vtable24_020AFB88, mFunc0x24, 0x24);
PAINTSPLASH_OFFSET(Obj020AFB88, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj020AFB88, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Slot020AFB88, mField0x14, 0x14);

static s32 registerObject_020AFB88(Self020AFB88* self, u32 indexArg, Arg5020AFB88* arg5)
{
    PAINTSPLASH_FUNC(0x020AFB88, s32, self, indexArg, arg5);
    s32 firstResult = gabi::call_ptr<s32>(self->mVtable0x00->mFunc0x14C, self);
    if (firstResult < 0) {
        return firstResult;
    }
    Obj020AFB88* firstObj = gabi::call<Obj020AFB88*>(0x020AFB34u, self, indexArg);
    if (firstObj == nullptr) {
        return -6;
    }
    if (arg5 == nullptr) {
        return -5;
    }
    u32 secondResult = gabi::call_ptr<u32>(arg5->mVtable0x00->mFunc0x24, arg5);
    Obj020AFB88* secondObj = gabi::call<Obj020AFB88*>(0x020E7B50u, (u32)self->mField0x14, secondResult);
    if (secondObj == nullptr) {
        return -6;
    }
    u32 firstAddr = gabi::ea(firstObj);
    u32 secondAddr = gabi::ea(secondObj);
    if ((s32)gabi::call<u32>(0x020A78B8u, gabi::at<u8>(firstAddr + 0x3Cu), gabi::at<u8>(secondAddr + 0x3Cu)) != 0) {
        return -18;
    }
    if (firstObj->mField0x50 != secondObj->mField0x50) {
        return -18;
    }
    u32 subIndex = 0;
    if (subIndex < firstObj->mField0x50) {
        u32 subOffset = 0;
        for (;;) {
            if ((s32)gabi::call<u32>(0x020A78B8u, gabi::at<u8>(firstObj->mField0x4C + subOffset), gabi::at<u8>(secondObj->mField0x4C + subOffset)) != 0) {
                return -18;
            }
            subIndex = subIndex + 1u;
            if (!(subIndex < firstObj->mField0x50)) {
                break;
            }
            subOffset = subOffset + 0x10u;
        }
    }
    u32 slotIndex = ((indexArg << 2) | (indexArg >> 30)) & 0xFFFFFFFCu;
    Slot020AFB88* slot = gabi::at<Slot020AFB88>(gabi::load<u32>((u32)self->mField0xA4 + slotIndex));
    u32 storedResult = gabi::call_ptr<u32>(secondObj->mVtable0x00->mFunc0x24, secondObj);
    slot->mField0x14 = storedResult;
    gabi::call<void>(0x020F7B28u, secondObj);
    return 0;
}

VERIFY(0x020AFB88, registerObject_020AFB88);
