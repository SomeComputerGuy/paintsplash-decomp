#include "paintsplash.h"

static u32 func_02698810(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02698810, u32, arg0, arg1);
    u32 uVar1;

    uVar1 = gabi::call<u32>(0x02698784, arg0, arg1);
    if (uVar1 == 0xffff) {
        uVar1 = (u32)gabi::load<u16>((u32)(gabi::load<s32>((u32)(arg0 + 0xc)) + 6));
    }
    return uVar1;
}

VERIFY(0x02698810, func_02698810);
