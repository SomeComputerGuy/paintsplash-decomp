#include "paintsplash.h"

static s32 func_026AB8F8(s32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x026AB8F8, s32, arg0, arg1);
    s32 iVar1;

    iVar1 = 0;
    if (gabi::load<s32>((u32)(arg0 + 0x20)) != 0) {
        iVar1 = arg0 + 0x20 + gabi::load<s32>((u32)(arg0 + 0x20));
    }
    return (s32)gabi::load<s8>((u32)(iVar1 + (gabi::ftoi(arg1) - gabi::ftoi(gabi::load<f32>((u32)(arg0 + 8))))));
}

VERIFY(0x026AB8F8, func_026AB8F8);
