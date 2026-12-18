#include "paintsplash.h"

static void func_022E5888(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E5888, void, arg0, arg1);
    s32 var_r3;
    u16 temp_r0;
    u16 temp_r11;
    u16 temp_r11_2;
    u16 temp_r11_3;
    u16 temp_r11_4;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 8)), var_r3 == 0 == 0)) {
        gabi::store<f32>(var_r3, gabi::load<f32>(0x1003405Cu));
        gabi::store<f32>(var_r3 + 4, gabi::load<f32>(0x10034060u));
        temp_r0 = gabi::load<u16>(arg1);
        if (temp_r0 >= 1) {
            if (temp_r0 != 1) {
                if (temp_r0 >= 3) {
                    if (temp_r0 != 3) {
                        temp_r11 = gabi::load<u16>(arg1 + 2);
                        if (temp_r11 >= 1) {
                            if (temp_r11 == 1) {
                                goto block_8;
                            }
                            goto block_18;
                        }
                    } else {
                        gabi::store<f32>(var_r3, gabi::fadds_ppc(gabi::load<f32>(var_r3), gabi::load<f32>(arg1 + 4)));
                        goto block_16;
                    }
                } else {
                    gabi::store<f32>(var_r3, gabi::fmuls_ppc(gabi::load<f32>(var_r3), gabi::load<f32>(arg1 + 4)));
                    temp_r11_2 = gabi::load<u16>(arg1 + 2);
                    if (temp_r11_2 >= 1) {
                        if (temp_r11_2 != 1) {
                            goto block_18;
                        }
                        goto block_8;
                    }
                }
            } else {
                gabi::store<f32>(var_r3, gabi::load<f32>(arg1 + 4));
                temp_r11_3 = gabi::load<u16>(arg1 + 2);
                if (temp_r11_3 >= 1) {
                    if (temp_r11_3 != 1) {
                        goto block_18;
                    }
                    goto block_8;
                }
            }
        } else {
block_16:
            temp_r11_4 = gabi::load<u16>(arg1 + 2);
            if (temp_r11_4 >= 1) {
                if (temp_r11_4 != 1) {
block_18:
                    if (gabi::load<u16>(arg1 + 2) >= 3) {
                        if (gabi::load<u16>(arg1 + 2) != 3) {
                            return;
                        }
                        gabi::store<f32>(var_r3 + 4, gabi::fadds_ppc(gabi::load<f32>(var_r3 + 4), gabi::load<f32>(arg1 + 8)));
                    } else {
                        gabi::store<f32>(var_r3 + 4, gabi::fmuls_ppc(gabi::load<f32>(var_r3 + 4), gabi::load<f32>(arg1 + 8)));
                    }
                } else {
block_8:
                    gabi::store<f32>(var_r3 + 4, gabi::load<f32>(arg1 + 8));
                }
            }
        }
    }
}

VERIFY(0x022E5888, func_022E5888);
