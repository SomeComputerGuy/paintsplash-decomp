#include "paintsplash.h"

static void func_0235CF30(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0235CF30, void, arg0, arg1);
    s32 iVar1;

    gabi::store<f32>((u32)(arg0 + 0x2c), gabi::fadds_ppc(gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 8)), gabi::load<f32>((u32)(arg0 + 0x14))), gabi::load<f32>((u32)(arg0 + 0x20))));
    gabi::store<f32>((u32)(arg0 + 0x28), gabi::fadds_ppc(gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 4)), gabi::load<f32>((u32)(arg0 + 0x10))), gabi::load<f32>((u32)(arg0 + 0x1c))));
    gabi::store<f32>((u32)(arg0 + 0x24), gabi::fadds_ppc(gabi::fadds_ppc(gabi::load<f32>((u32)arg0), gabi::load<f32>((u32)(arg0 + 0xc))), gabi::load<f32>((u32)(arg0 + 0x18))));
    iVar1 = gabi::load<s32>((u32)(arg1 + 0x164));
    gabi::store<u32>((u32)(iVar1 + 0x44), gabi::load<u32>((u32)(arg0 + 0x24)));
    gabi::store<u32>((u32)(iVar1 + 0x48), gabi::load<u32>((u32)(arg0 + 0x28)));
    gabi::store<u32>((u32)(iVar1 + 0x4c), gabi::load<u32>((u32)(arg0 + 0x2c)));
    return;
}

VERIFY(0x0235CF30, func_0235CF30);
