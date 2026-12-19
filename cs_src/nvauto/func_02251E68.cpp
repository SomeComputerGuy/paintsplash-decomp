#include "paintsplash.h"

static void func_02251E68(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02251E68, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f0_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r9_3;
    u32 temp_r4;

    temp_r11 = gabi::load<s32>(arg0 + 0x10);
    gabi::store<s32>(arg0, arg1); gabi::store<s8>(arg0 + 0x48, (s8)0); gabi::store<s32>(arg0 + 0x10, (s32)(temp_r11 & 0xFFFFFF9Fu | 0x180));
    temp_f0 = gabi::load<f32>(0x10029F6Cu);
    if ((u32)arg1 <= 9) {
        temp_r4 = (u32)(arg1 * 4);
        if (temp_r4 != 0) {
            if (temp_r4 != 4) {
                if (temp_r4 != 8) {
                    if (temp_r4 != 0xC) {
                        if (temp_r4 != 0x10) {
                            if (temp_r4 != 0x14) {
                                if (temp_r4 != 0x18) {
                                    if (temp_r4 != 0x1C) {
                                        if (temp_r4 != 0x20) {
                                            gabi::store<f32>(arg0 + 0x2C, temp_f0); gabi::store<s16>(arg0 + 0x42, (s16)-1); gabi::store<f32>(arg0 + 0x28, temp_f0); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x44, 0x022540B0);
                                            return;
                                        }
                                        gabi::store<f32>(arg0 + 0x2C, temp_f0);
                                        temp_r10 = gabi::load<s32>(arg0 + 0x10);
                                        gabi::store<f32>(arg0 + 0x28, temp_f0); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x44, 0x02253B68); gabi::store<s16>(arg0 + 0x42, (s16)-1); gabi::store<s32>(arg0 + 0x10, temp_r10 | 0x20);
                                        return;
                                    }
                                    gabi::store<f32>(arg0 + 0x2C, temp_f0);
                                    temp_r0 = gabi::load<s32>(arg0 + 0x10);
                                    gabi::store<f32>(arg0 + 0x28, temp_f0); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x44, 0x022535F0); gabi::store<s16>(arg0 + 0x42, (s16)-1); gabi::store<s32>(arg0 + 0x10, temp_r0 | 0x20);
                                    return;
                                }
                                gabi::store<f32>(arg0 + 0x2C, temp_f0);
                                temp_r0_2 = gabi::load<s32>(arg0 + 0x10);
                                gabi::store<f32>(arg0 + 0x28, temp_f0); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x44, 0x0225358C); gabi::store<s16>(arg0 + 0x42, (s16)-1); gabi::store<s32>(arg0 + 0x10, temp_r0_2 | 0x20);
                                return;
                            }
                            gabi::store<f32>(arg0 + 0x2C, temp_f0); gabi::store<f32>(arg0 + 0x28, temp_f0); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x44, 0x0225354C); gabi::store<s16>(arg0 + 0x42, (s16)-1);
                            return;
                        }
                        gabi::store<f32>(arg0 + 0x2C, temp_f0); gabi::store<s16>(arg0 + 0x42, (s16)-1); gabi::store<s32>(arg0 + 0x44, 0x0225350C); gabi::store<f32>(arg0 + 0x28, temp_f0);
                        temp_f0_2 = gabi::load<f32>(arg0 + 0x1C);
                        gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<f32>(arg0 + 0x14, temp_f0_2);
                        return;
                    }
                    gabi::store<f32>(arg0 + 0x2C, temp_f0);
                    temp_r9 = gabi::load<s32>(arg0 + 0x10);
                    gabi::store<s16>(arg0 + 0x42, (s16)-1); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x44, 0x022533C8); gabi::store<s32>(arg0 + 0x10, temp_r9 | 0x60); gabi::store<f32>(arg0 + 0x28, temp_f0);
                    return;
                }
                gabi::store<f32>(arg0 + 0x2C, temp_f0); gabi::store<f32>(arg0 + 0x28, temp_f0); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x44, 0x0225338C); gabi::store<s16>(arg0 + 0x42, (s16)-1);
                return;
            }
            temp_r9_2 = gabi::load<s32>(arg0 + 0x10);
            gabi::store<s16>(arg0 + 0x42, (s16)-1); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x10, temp_r9_2 | 0x60); gabi::store<s32>(arg0 + 0x44, 0x02252FC4);
            return;
        }
        gabi::store<f32>(arg0 + 0x2C, temp_f0);
        temp_r9_3 = gabi::load<s32>(arg0 + 0x10);
        gabi::store<s16>(arg0 + 0x42, (s16)-1); gabi::store<s16>(arg0 + 0x40, (s16)0); gabi::store<s32>(arg0 + 0x44, 0x02252E4C); gabi::store<s32>(arg0 + 0x10, temp_r9_3 | 0x60);
    }
}

VERIFY(0x02251E68, func_02251E68);
