#include "paintsplash.h"

struct Frame_021BFB44 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_021BFB44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021BFB44, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_021BFB44> frame;
    f32 temp_f13;
    f32 temp_f31;
    f32 var_f0;
    f32 var_f11;
    f32 var_f30;
    s32 temp_r0;
    s32 temp_r27;
    u32 temp_r9;
    u32 temp_r3;

    temp_f13 = gabi::load<f32>(0x10021374u); temp_r27 = gabi::load<s32>(arg0 + 0x2BC8);
    gabi::store<f32>(arg1, temp_f13);
    gabi::store<f32>(arg2, temp_f13);
    gabi::store<f32>(arg3, temp_f13);
    temp_f31 = gabi::load<f32>(0x10021384u);
    if (gabi::load<s32>(arg0 + 0x2C68) != -1) {
        gabi::call<void>(0x02414A40, arg0 + 0x2BB8);
        gabi::call<void>(0x02134BE0, (s32)gabi::cpu->r[3]);
        temp_r3 = (u32)gabi::call<s32>(0x02166864, (s32)gabi::cpu->r[3]);
        if ((s32)gabi::load<u8>(temp_r3 + 1) != 0) {
            gabi::call<void>(0x02160068, (s32)temp_r3, gabi::load<s32>(arg0 + 0x2C68), 0);
            gabi::call<void>(0x021BD12C, arg0, gabi::load<s32>(arg0 + 0x2C68), arg1, arg2, arg3);
            var_f11 = gabi::load<f32>(arg0 + 0x2C3C); var_f0 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x2C44), temp_f31); var_f30 = gabi::load<f32>(arg0 + 0x2C40); temp_r9 = gabi::load<u32>(arg0 + 0x120);
            if (gabi::load<s32>(arg0 + 0x2C60) != 1) {
                gabi::store<f32>(gabi::ea(frame.get()->spC), var_f0); gabi::store<f32>(gabi::ea(frame.get()->sp8), var_f11);
                if (temp_r9 >> 0x10 & 1) {
                } else {
                    goto block_6;
                }
            } else {
                var_f11 = gabi::load<f32>(arg0 + 0x2C48); var_f0 = gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x2C50), temp_f31); var_f30 = gabi::load<f32>(arg0 + 0x2C4C);
                gabi::store<f32>(gabi::ea(frame.get()->sp8), var_f11); gabi::store<f32>(gabi::ea(frame.get()->spC), var_f0);
                if (!(temp_r9 >> 0x10 & 1)) {
block_6:
                    if (!(temp_r9 >> 0x11 & 1)) {
                        gabi::call<void>(0x021369C4, temp_r27, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->spC), gabi::load<f32>(arg1), gabi::load<f32>(arg3));
                        var_f11 = gabi::load<f32>(gabi::ea(frame.get()->sp8)); var_f0 = gabi::load<f32>(gabi::ea(frame.get()->spC));
                    }
                }
            }
            gabi::store<f32>(arg1, gabi::fadds_ppc(gabi::load<f32>(arg1), var_f11));
            gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), var_f30));
            gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg3), var_f0));
        }
    } else {
        temp_r0 = gabi::load<s32>(arg0 + 0x2C60);
        if (gabi::load<u32>(arg0 + 0x120) >> 0x14 & 1) {
            if (arg4 != 0) {
                if (temp_r0 == 1) {
                    gabi::store<f32>(arg1, gabi::load<f32>(arg0 + 0x2C48));
                    gabi::store<f32>(arg2, gabi::load<f32>(arg0 + 0x2C4C));
                    gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x2C50), temp_f31));
                    if (gabi::load<u32>(arg0 + 0x120) >> 0x10 & 1) {
                    } else {
                        goto block_15;
                    }
                } else {
                    gabi::store<f32>(arg1, gabi::load<f32>(arg0 + 0x2C3C));
                    gabi::store<f32>(arg2, gabi::load<f32>(arg0 + 0x2C40));
                    gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x2C44), temp_f31));
                    if (!(gabi::load<u32>(arg0 + 0x120) >> 0x10 & 1)) {
block_15:
                        if (!(gabi::load<u32>(arg0 + 0x120) >> 0x11 & 1)) {
                            gabi::call<void>(0x021369C4, temp_r27, arg1, arg3, gabi::load<f32>(temp_r27 + 0xC), gabi::load<f32>(temp_r27 + 0x14));
                        }
                    }
                }
                gabi::store<f32>(arg1, gabi::fadds_ppc(gabi::load<f32>(arg1), gabi::load<f32>(arg0 + 0xC)));
                gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), gabi::load<f32>(arg0 + 0x10)));
                gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg3), gabi::load<f32>(arg0 + 0x14)));
                return;
            }
            if (temp_r0 == 1) {
                gabi::store<f32>(arg1, gabi::load<f32>(arg0 + 0x2C48));
                gabi::store<f32>(arg2, gabi::load<f32>(arg0 + 0x2C4C));
                gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x2C50), temp_f31));
                if (gabi::load<u32>(arg0 + 0x120) >> 0x10 & 1) {
                } else {
                    goto block_22;
                }
            } else {
                gabi::store<f32>(arg1, gabi::load<f32>(arg0 + 0x2C3C));
                gabi::store<f32>(arg2, gabi::load<f32>(arg0 + 0x2C40));
                gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x2C44), temp_f31));
                if (!(gabi::load<u32>(arg0 + 0x120) >> 0x10 & 1)) {
block_22:
                    if (!(gabi::load<u32>(arg0 + 0x120) >> 0x11 & 1)) {
                        gabi::call<void>(0x021369C4, temp_r27, arg1, arg3, gabi::load<f32>(temp_r27 + 0x94), gabi::load<f32>(temp_r27 + 0x9C));
                    }
                }
            }
            goto block_30;
        }
        if (temp_r0 == 1) {
            gabi::store<f32>(arg1, gabi::load<f32>(arg0 + 0x2C48));
            gabi::store<f32>(arg2, gabi::load<f32>(arg0 + 0x2C4C));
            gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x2C50), temp_f31));
            if (gabi::load<u32>(arg0 + 0x120) >> 0x10 & 1) {
            } else {
                goto block_28;
            }
        } else {
            gabi::store<f32>(arg1, gabi::load<f32>(arg0 + 0x2C3C));
            gabi::store<f32>(arg2, gabi::load<f32>(arg0 + 0x2C40));
            gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0x2C44), temp_f31));
            if (!(gabi::load<u32>(arg0 + 0x120) >> 0x10 & 1)) {
block_28:
                if (!(gabi::load<u32>(arg0 + 0x120) >> 0x11 & 1)) {
                    gabi::call<void>(0x021369C4, temp_r27, arg1, arg3, gabi::load<f32>(arg0 + 0x94), gabi::load<f32>(arg0 + 0x9C));
                }
            }
        }
block_30:
        gabi::store<f32>(arg1, gabi::fadds_ppc(gabi::load<f32>(arg1), gabi::load<f32>(arg0 + 0x94)));
        gabi::store<f32>(arg2, gabi::fadds_ppc(gabi::load<f32>(arg2), gabi::load<f32>(arg0 + 0x98)));
        gabi::store<f32>(arg3, gabi::fadds_ppc(gabi::load<f32>(arg3), gabi::load<f32>(arg0 + 0x9C)));
    }
}

VERIFY(0x021BFB44, func_021BFB44);
