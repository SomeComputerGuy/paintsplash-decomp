#include "paintsplash.h"

static void func_0241086C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0241086C, void, arg0, arg1, arg2, arg3);
    f32 fVar1;
    u32 uVar2;
    s32 iVar3;
    u32 puVar4;
    u8 bVar5;
    f64 dVar6;

    fVar1 = gabi::load<f32>(0x10043944u); uVar2 = gabi::load<u32>((u32)arg1); dVar6 = (f64)gabi::load<f32>(0x10043944u);
    gabi::store<u8>((u32)(arg0 + 0x2e0), 1u);
    gabi::store<u32>((u32)(arg0 + 0x2d8), uVar2);
    gabi::store<f32>((u32)(arg0 + 0x2e8), fVar1);
    if (gabi::load<s32>((u32)(arg0 + 0x1e4)) != 0 && gabi::load<s8>((u32)(arg0 + 0x2c9)) == '\0') {
        gabi::call<void>(0x02402F28, gabi::load<s32>((u32)(arg0 + 0x1e4)));
    }
    iVar3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (iVar3 == 0) {
        gabi::store<u32>((u32)(arg0 + 0x2f0), gabi::load<u32>((u32)(arg0 + 4)));
        gabi::store<u32>((u32)(arg0 + 0x2f4), gabi::load<u32>((u32)(arg0 + 8)));
        gabi::store<u32>((u32)(arg0 + 0x2f8), gabi::load<u32>((u32)(arg0 + 0xc)));
    } else {
        puVar4 = (u32)gabi::call<s32>(0x022613F0, iVar3);
        gabi::store<u32>((u32)(arg0 + 0x2f0), gabi::load<u32>(puVar4));
        gabi::store<u32>((u32)(arg0 + 0x2f4), gabi::load<u32>(puVar4 + 1 * 4));
        gabi::store<u32>((u32)(arg0 + 0x2f8), gabi::load<u32>(puVar4 + 2 * 4));
    }
    if (arg2 == 0 && gabi::load<s8>((u32)(arg0 + 0x2d0)) == '\0' && arg3 == 0 && ((bVar5 = gabi::call<u8>(0x0240CC54, arg0)), bVar5)) {
        gabi::call<void>(0x025A1BC0, 0x100439e0, 0x100439ec, 0, 0x21, gabi::load<f32>((u32)(arg0 + 4)), gabi::load<f32>((u32)(arg0 + 8)), gabi::load<f32>((u32)(arg0 + 0xc)), (f32)dVar6, (f32)dVar6, gabi::load<f32>(0x10043948u));
    }
    iVar3 = gabi::call<s32>(0x02398D30, gabi::load<s32>((u32)(gabi::load<s32>(0x100B54B0u) + 0x48b450)));
    gabi::store<f32>((u32)(iVar3 + (gabi::load<s32>((u32)(arg0 + 0x38)) + -1) * 0x70 + 0x3d8), (f32)(f64)(u32)(gabi::load<s32>((u32)(arg0 + 0x2d8)) + 1));
    return;
}

VERIFY(0x0241086C, func_0241086C);
