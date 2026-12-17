#include "paintsplash.h"

static u32 func_026A4094(s32 arg0, f32 arg1)
{
    PAINTSPLASH_FUNC(0x026A4094, u32, arg0, arg1);
    s32 iVar1;
    u32 uVar2;

    iVar1 = 0; uVar2 = (u32)(gabi::ftoi(arg1) - gabi::ftoi(gabi::load<f32>((u32)(arg0 + 8))));
    if (gabi::load<s32>((u32)(arg0 + 0x20)) != 0) {
        iVar1 = arg0 + 0x20 + gabi::load<s32>((u32)(arg0 + 0x20));
    }
    return (u32)(gabi::load<s32>((u32)(((s32)uVar2 >> 5) * 4 + iVar1)) >> (uVar2 & 0x1f) & 1);
}

VERIFY(0x026A4094, func_026A4094);
