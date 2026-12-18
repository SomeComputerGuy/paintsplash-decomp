#include "paintsplash.h"

static void func_02008D4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02008D4C, void, arg0);
    s32 arg0_00;
    u32 uVar1;
    s32 iVar2;

    arg0_00 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)arg0) + 0x1c)));
    iVar2 = gabi::load<s32>((u32)arg0);
    uVar1 = gabi::call<u32>(0x020075F8, arg0_00);
    gabi::call_ptr<s32>(gabi::load<u32>((u32)(iVar2 + 0x9c)), arg0, uVar1);
    return;
}

VERIFY(0x02008D4C, func_02008D4C);
