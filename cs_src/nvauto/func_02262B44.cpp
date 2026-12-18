#include "paintsplash.h"

static void func_02262B44(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262B44, void, arg0);
    f32 fVar1;
    f32 fVar2;
    s32 iVar3;
    s32 iVar4;
    f64 dVar5;
    f64 dVar6;
    f64 dVar7;
    f64 dVar8;

    if (gabi::load<s8>((u32)(arg0 + 0x54b)) != '\0') {
        if ((gabi::load<u32>((u32)(arg0 + 0x520)) >> 0x18 & 1) == 0 && (gabi::load<u32>((u32)(arg0 + 0x524)) >> 2 & 1) == 0) {
            iVar3 = gabi::call<s32>(0x0225C898, arg0);
            dVar7 = (f64)gabi::fmuls_ppc(gabi::load<f32>((u32)(arg0 + 0x30c)), gabi::load<f32>((u32)(arg0 + 0x5b8)));
            dVar5 = gabi::call<f64>(0x02252550, arg0 + 0x844);
            dVar7 = (f64)(f32)gabi::fmul_ppc(dVar7, dVar5); dVar8 = (f64)gabi::fmuls_ppc(gabi::load<f32>((u32)(arg0 + 0x314)), gabi::load<f32>((u32)(arg0 + 0x5b8))); dVar6 = (f64)gabi::fmuls_ppc(gabi::load<f32>((u32)(arg0 + 0x310)), gabi::load<f32>((u32)(arg0 + 0x5b8)));
            dVar5 = gabi::call<f64>(0x02252508, arg0 + 0x844);
            iVar4 = gabi::load<s32>((u32)(iVar3 + 0x84));
            if ((f64)gabi::load<f32>((u32)(iVar4 + 0x20)) != dVar7) {
                gabi::store<f32>((u32)(iVar4 + 0x20), (f32)dVar7);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            if ((f64)gabi::load<f32>((u32)(iVar4 + 0x24)) != dVar6) {
                gabi::store<f32>((u32)(iVar4 + 0x24), (f32)dVar6);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar4 + 0x28)) != (f32)gabi::fmul_ppc(dVar8, dVar5)) {
                gabi::store<f32>((u32)(iVar4 + 0x28), (f32)gabi::fmul_ppc(dVar8, dVar5));
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            iVar4 = gabi::load<s32>((u32)(iVar3 + 0x88)); fVar1 = gabi::load<f32>((u32)(arg0 + 0x2ec)); fVar2 = gabi::load<f32>((u32)(arg0 + 0x2f0));
            if (gabi::load<f32>((u32)(iVar4 + 0x20)) != gabi::load<f32>((u32)(arg0 + 0x2e8))) {
                gabi::store<f32>((u32)(iVar4 + 0x20), gabi::load<f32>((u32)(arg0 + 0x2e8)));
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar4 + 0x24)) != fVar1) {
                gabi::store<f32>((u32)(iVar4 + 0x24), fVar1);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar4 + 0x28)) != fVar2) {
                gabi::store<f32>((u32)(iVar4 + 0x28), fVar2);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            iVar4 = gabi::load<s32>((u32)(iVar3 + 0x8c)); fVar1 = gabi::load<f32>((u32)(arg0 + 0x2f8)); fVar2 = gabi::load<f32>((u32)(arg0 + 0x2fc));
            if (gabi::load<f32>((u32)(iVar4 + 0x20)) != gabi::load<f32>((u32)(arg0 + 0x2f4))) {
                gabi::store<f32>((u32)(iVar4 + 0x20), gabi::load<f32>((u32)(arg0 + 0x2f4)));
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar4 + 0x24)) != fVar1) {
                gabi::store<f32>((u32)(iVar4 + 0x24), fVar1);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar4 + 0x28)) != fVar2) {
                gabi::store<f32>((u32)(iVar4 + 0x28), fVar2);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar4 + 0x10)), 1u);
            }
            iVar3 = gabi::load<s32>((u32)(iVar3 + 0x90)); fVar1 = gabi::load<f32>((u32)(arg0 + 0x304)); fVar2 = gabi::load<f32>((u32)(arg0 + 0x308));
            if (gabi::load<f32>((u32)(iVar3 + 0x20)) != gabi::load<f32>((u32)(arg0 + 0x300))) {
                gabi::store<f32>((u32)(iVar3 + 0x20), gabi::load<f32>((u32)(arg0 + 0x300)));
                gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar3 + 0x24)) != fVar1) {
                gabi::store<f32>((u32)(iVar3 + 0x24), fVar1);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
            }
            if (gabi::load<f32>((u32)(iVar3 + 0x28)) != fVar2) {
                gabi::store<f32>((u32)(iVar3 + 0x28), fVar2);
                gabi::store<u8>(gabi::load<u32>((u32)(iVar3 + 0x10)), 1u);
            }
        }
        iVar3 = gabi::call<s32>(0x0225DE50, arg0);
        if (iVar3 != 0) {
            gabi::call<void>(0x0225DEB8, arg0);
        }
    }
    return;
}

VERIFY(0x02262B44, func_02262B44);
