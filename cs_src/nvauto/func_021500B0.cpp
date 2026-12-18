#include "paintsplash.h"

static void func_021500B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021500B0, void, arg0);
    f32 fVar1;
    f32 fVar2;
    u32 uVar3;
    u32 uVar4;
    s32 iVar5;
    s32 iVar6;

    if (gabi::load<s8>((u32)(arg0 + 1)) != '\0' && (gabi::load<s32>((u32)(arg0 + 0x2f0)) != 0 || gabi::load<s32>((u32)(arg0 + 0x2f4)) != 0) && ((iVar5 = gabi::call<s32>(0x02414A40, arg0 + 0x2f0)), iVar5 != 0)) {
        iVar5 = gabi::call<s32>(0x02414A40, arg0 + 0x2f0);
        iVar5 = gabi::call<s32>(0x02134AD0, iVar5);
        gabi::call<void>(0x02133720, arg0);
        gabi::call<void>(0x02133910, arg0);
        uVar4 = gabi::load<u32>(0x1001AA24u); uVar3 = gabi::load<u32>(0x1001AA20u);
        if (gabi::load<s8>((u32)(arg0 + 0x1e8)) == '\0' || gabi::load<s8>((u32)(arg0 + 0x134)) == '\0') {
            gabi::store<u32>((u32)(arg0 + 0xdc), gabi::load<u32>(0x1001AA20u));
            gabi::store<u32>((u32)(arg0 + 0xd8), uVar4);
            gabi::store<u32>((u32)(arg0 + 0xd4), uVar3);
        }
        iVar6 = gabi::call<s32>(0x02414A40, arg0 + 0x208);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar6 + 0xc)) + 0x44)), (f64)gabi::load<f32>((u32)(arg0 + 0xd4)), (f64)gabi::load<f32>((u32)(arg0 + 0xd8)), (f64)gabi::load<f32>((u32)(arg0 + 0xdc)));
        if ((gabi::load<u32>((u32)(arg0 + 0x120)) & 4) == 0) {
            gabi::call<void>(0x02162640, iVar5, arg0, 0);
            iVar6 = gabi::load<s32>((u32)(iVar5 + gabi::load<s32>((u32)(iVar5 + 0x57cc)) * 0x28 + 0x38));
        } else {
            gabi::call<void>(0x02162CD0, iVar5, arg0);
            iVar6 = gabi::load<s32>((u32)(iVar5 + gabi::load<s32>((u32)(iVar5 + 0x57cc)) * 0x28 + 0x38));
        }
        if (iVar6 != 0) {
            if (gabi::load<s8>((u32)(arg0 + 0x1e8)) == '\0' || gabi::load<s8>((u32)(arg0 + 0x134)) == '\0') {
                gabi::store<u8>((u32)(iVar6 + 0xe4), 0u);
                iVar5 = gabi::load<s32>((u32)(gabi::load<s32>((u32)(iVar5 + gabi::load<s32>((u32)(iVar5 + 0x57cc)) * 0x28 + 0x38)) + 0x80)); fVar1 = gabi::load<f32>((u32)(arg0 + 0xd8)); fVar2 = gabi::load<f32>((u32)(arg0 + 0xdc));
                if (gabi::load<f32>((u32)(iVar5 + 0x20)) != gabi::load<f32>((u32)(arg0 + 0xd4))) {
                    gabi::store<f32>((u32)(iVar5 + 0x20), gabi::load<f32>((u32)(arg0 + 0xd4)));
                    gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
                }
                if (gabi::load<f32>((u32)(iVar5 + 0x24)) != fVar1) {
                    gabi::store<f32>((u32)(iVar5 + 0x24), fVar1);
                    gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
                }
                if (gabi::load<f32>((u32)(iVar5 + 0x28)) != fVar2) {
                    gabi::store<f32>((u32)(iVar5 + 0x28), fVar2);
                    gabi::store<u8>(gabi::load<u32>((u32)(iVar5 + 0x10)), 1u);
                }
            } else {
                gabi::store<u8>((u32)(iVar6 + 0xe4), 1u);
            }
        }
    }
    return;
}

VERIFY(0x021500B0, func_021500B0);
