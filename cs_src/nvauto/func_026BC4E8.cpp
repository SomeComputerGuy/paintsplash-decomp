#include "paintsplash.h"

static f64 func_026BC4E8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026BC4E8, f64, arg0, arg1, arg2);
    u32 uVar1;
    f32 fVar2;
    f32 fVar3;

    fVar2 = (f32)(f64)(s32)(arg2 ^ 0x80000000u ^ 0x80000000u);
    uVar1 = (u32)gabi::ftoi(gabi::fmuls_ppc(gabi::load<f32>((u32)(arg1 + 0xc)), fVar2));
    gabi::store<u32>((u32)(arg0 + 8), uVar1);
    fVar3 = gabi::load<f32>(0x100A6CCCu);
    gabi::store<s32>((u32)(arg0 + 0xc), gabi::ftoi(gabi::fmuls_ppc(gabi::load<f32>((u32)(arg1 + 0x10)), fVar2)));
    fVar2 = gabi::load<f32>(0x100A6CC0u);
    if (uVar1 == 0) {
        gabi::store<f32>((u32)arg0, fVar3);
        if (gabi::load<f32>((u32)(arg1 + 0x10)) == gabi::load<f32>(0x100A6CC0u)) {
            goto LAB_026bc5ec;
        }
    } else {
        gabi::store<f32>((u32)arg0, gabi::fdivs_ppc(gabi::load<f32>((u32)(arg1 + 4)), (f32)(f64)(s32)(uVar1 ^ 0x80000000u ^ 0x80000000u)));
        if (gabi::load<f32>((u32)(arg1 + 0x10)) == fVar2) {
            goto LAB_026bc5ec;
        }
    }
    fVar3 = gabi::fdivs_ppc(gabi::load<f32>((u32)(arg1 + 8)), (f32)(f64)(s32)(arg2 - gabi::load<s32>((u32)(arg0 + 0xc)) ^ 0x80000000u ^ 0x80000000u));
LAB_026bc5ec:
    gabi::store<f32>((u32)(arg0 + 4), fVar3);
    return (f64)gabi::fsubs_ppc(gabi::load<f32>((u32)arg1), gabi::load<f32>((u32)arg0));
}

VERIFY(0x026BC4E8, func_026BC4E8);
