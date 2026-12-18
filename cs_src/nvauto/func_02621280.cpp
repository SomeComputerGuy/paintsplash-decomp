#include "paintsplash.h"

static void func_02621280(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02621280, void, arg0);
    f32 temp_f0;
    f32 temp_f12;
    f32 temp_f12_2;
    f32 temp_f13;
    f32 temp_f31;
    f32 temp_f3;
    f32 temp_f3_2;
    s32 temp_r9;
    s32 var_r11;
    u32 temp_r3;
    f32 callRet0;
    f32 callRet1;

    temp_f13 = gabi::load<f32>(arg0 + 0xC); temp_f12 = gabi::load<f32>(arg0 + 8); temp_f31 = gabi::load<f32>(0x10090A3Cu);
    if (temp_f12 < temp_f13) {
        temp_f0 = gabi::fadds_ppc(temp_f12, temp_f31);
        temp_f12_2 = gabi::fsubs_ppc(temp_f0, temp_f13) >= 0.0f ? temp_f13 : temp_f0;
        gabi::store<f32>(arg0 + 8, temp_f12_2);
        callRet0 = gabi::call<f32>(0x02412A80, gabi::load<s32>(arg0 + 0x1C), gabi::load<f32>(arg0 + 0x10), gabi::load<f32>(arg0 + 0x14), temp_f12_2, gabi::load<f32>(arg0 + 0xC));
        gabi::store<f32>(arg0 + 0x18, callRet0);
        if (!(gabi::load<f32>(arg0 + 0x20) < gabi::load<f32>(arg0 + 0x24))) {
            goto block_6;
        }
        goto block_4;
    }
    gabi::store<f32>(arg0 + 0x18, gabi::load<f32>(arg0 + 0x14));
    if (gabi::load<f32>(arg0 + 0x20) < gabi::load<f32>(arg0 + 0x24)) {
block_4:
        temp_f3 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x20), temp_f31);
        temp_f3_2 = gabi::fsubs_ppc(temp_f3, gabi::load<f32>(arg0 + 0x24)) >= 0.0f ? gabi::load<f32>(arg0 + 0x24) : temp_f3;
        gabi::store<f32>(arg0 + 0x20, temp_f3_2);
        callRet1 = gabi::call<f32>(0x02412A80, gabi::load<s32>(arg0 + 0x34), gabi::load<f32>(arg0 + 0x28), gabi::load<f32>(arg0 + 0x2C), temp_f3_2, gabi::load<f32>(arg0 + 0x24));
        gabi::store<f32>(arg0 + 0x30, callRet1);
        gabi::call<void>(0x02630AE4, gabi::load<s32>(arg0 + 4));
        gabi::store<s32>(gabi::load<s32>(arg0 + 4) + 0xDC, 0);
        var_r11 = gabi::load<s32>(gabi::load<s32>(arg0 + 4) + 0x30);
        if (var_r11 != 0) {
            goto block_7;
        }
        goto block_14;
    }
block_6:
    gabi::store<f32>(arg0 + 0x30, gabi::load<f32>(arg0 + 0x2C));
    gabi::call<void>(0x02630AE4, gabi::load<s32>(arg0 + 4));
    gabi::store<s32>(gabi::load<s32>(arg0 + 4) + 0xDC, 0);
    var_r11 = gabi::load<s32>(gabi::load<s32>(arg0 + 4) + 0x30);
    if (var_r11 != 0) {
block_7:
        if (gabi::load<s32>((u32)gabi::load<s32>(arg0 + 4) + 0x34) - var_r11 >> 2 != 0) {
            temp_r3 = (u32)gabi::call<s32>(0x02414A40, (s32)((u32)gabi::load<s32>(arg0 + 4) + 0x10));
            gabi::store<f32>(temp_r3 + 0xA8, gabi::load<f32>(arg0 + 0x18));
            gabi::store<f32>(temp_r3 + 0xAC, gabi::load<f32>(arg0 + 0x30));
            gabi::store<f32>(temp_r3 + 0xB0, gabi::load<f32>(arg0 + 0x38));
            if (!(gabi::load<f32>(arg0 + 8) < gabi::load<f32>(arg0 + 0xC)) && !(gabi::load<f32>(arg0 + 0x20) < gabi::load<f32>(arg0 + 0x24))) {
                temp_r9 = gabi::load<s32>(arg0 + 0x3C);
                if (temp_r9 >= 0) {
                    if (temp_r9 <= 0) {
                        gabi::call<void>(0x02631F64, gabi::load<s32>(arg0 + 4), 0x10091120, 1, 0, 0);
                        goto block_15;
                    }
                    goto block_16;
                }
            } else {
                gabi::call<void>(0x02631F64, gabi::load<s32>(arg0 + 4), 0x10091128, 1, 0, 0);
                gabi::store<s32>(arg0 + 0x3C, 4);
            }
        } else {
            goto block_14;
        }
    } else {
block_14:
block_15:
        if (gabi::load<s32>(arg0 + 0x3C) > 0) {
block_16:
            gabi::store<s32>(arg0 + 0x3C, gabi::load<s32>(arg0 + 0x3C) - 1);
        }
    }
}

VERIFY(0x02621280, func_02621280);
