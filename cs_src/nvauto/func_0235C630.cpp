#include "paintsplash.h"

static void func_0235C630(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0235C630, void, arg0, arg1);
    f32 fVar1;
    u32 uVar2;
    f32 fVar3;

    gabi::store<u32>((u32)arg0, gabi::load<u32>((u32)arg1));
    gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>((u32)(arg1 + 4)));
    gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>((u32)(arg1 + 8)));
    fVar3 = gabi::load<f32>(0x10039A3Cu); uVar2 = gabi::load<u32>(0x10039A38u);
    if (gabi::load<s8>((u32)(arg0 + 0x30)) == '\0') {
        gabi::store<u32>((u32)(arg0 + 0xc), gabi::load<u32>(0x10039A38u));
        gabi::store<u32>((u32)(arg0 + 0x10), uVar2);
        gabi::store<u32>((u32)(arg0 + 0x14), uVar2);
        gabi::store<f32>((u32)(arg0 + 0x28), gabi::fadds_ppc(gabi::load<f32>((u32)(arg0 + 4)), gabi::load<f32>((u32)(arg0 + 0x10))));
        gabi::store<f32>((u32)(arg0 + 0x24), gabi::fadds_ppc(gabi::load<f32>((u32)arg0), gabi::load<f32>((u32)(arg0 + 0xc))));
        gabi::store<u32>((u32)(arg0 + 0x2c), gabi::load<u32>((u32)(arg0 + 8)));
        return;
    }
    fVar1 = gabi::fmuls_ppc(gabi::load<f32>((u32)(arg0 + 4)), gabi::load<f32>(0x10039A3Cu));
    gabi::store<f32>((u32)(arg0 + 0x10), gabi::load<f32>(0x10039A3Cu));
    gabi::store<f32>((u32)(arg0 + 0xc), fVar3);
    gabi::store<f32>((u32)(arg0 + 0x14), fVar3);
    gabi::store<f32>((u32)(arg0 + 0x24), gabi::fmuls_ppc(gabi::load<f32>((u32)arg0), fVar3));
    gabi::store<f32>((u32)(arg0 + 0x28), fVar1);
    gabi::store<f32>((u32)(arg0 + 0x2c), gabi::fmuls_ppc(gabi::load<f32>((u32)(arg0 + 8)), fVar3));
    return;
}

VERIFY(0x0235C630, func_0235C630);
