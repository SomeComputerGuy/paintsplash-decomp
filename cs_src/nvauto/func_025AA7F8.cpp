#include "paintsplash.h"

static void func_025AA7F8(s32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x025AA7F8, void, arg0, arg1);
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;
    f64 dVar5;

    dVar5 = (f64)arg1;
    if (gabi::load<s8>((u32)(arg0 + 0xd0)) != '\0' || gabi::load<s8>((u32)(arg0 + 0xd1)) != '\0') {
        gabi::call<void>(0x025A2BF0, arg1);
        return;
    }
    iVar1 = gabi::call<s32>(0x02414A40, arg0 + 0x20);
    iVar2 = gabi::call<s32>(0x02414A40, arg0 + 0x28);
    iVar3 = gabi::call<s32>(0x02414A40, arg0 + 0x50);
    iVar4 = gabi::call<s32>(0x02414A40, arg0 + 0x38);
    if (iVar3 != 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar3 + 0xc)) + 0xa4)), dVar5, iVar3);
        return;
    }
    if (iVar4 != 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar4 + 0xc)) + 0xa4)), dVar5);
        return;
    }
    if (iVar1 != 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0xc)) + 0xa4)), dVar5, iVar1);
    }
    if (iVar2 != 0) {
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar2 + 0xc)) + 0xa4)), dVar5, iVar2);
    }
    return;
}

VERIFY(0x025AA7F8, func_025AA7F8);
