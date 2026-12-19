#include "paintsplash.h"

static void func_02133910(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02133910, void, arg0);
    gabi::NativeFrame<0x98u> frame;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f26;
    f32 temp_f27;
    f32 temp_f28;
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    f32 var_f0;
    f32 var_f13;
    f32 var_f25;
    f32 var_f30;
    f32 var_f30_2;
    f32 var_f8;
    u32 temp_r11;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;
    f32 callRet3;
    f32 callRet4;
    f32 callRet5;
    f32 callRet6;
    f32 callRet7;
    f32 callRet8;
    f32 callRet9;

    temp_r11 = gabi::load<u32>(arg0 + 0x120); var_f25 = gabi::load<f32>(arg0 + 0xAC); gabi::store<f32>((frame + 0x8), gabi::load<f32>(arg0 + 0xB0)); gabi::store<f32>((frame + 0xC), gabi::load<f32>(arg0 + 0xB4));
    gabi::store<f32>((frame + 0x10), var_f25); temp_f29 = gabi::load<f32>(0x10017B9Cu); temp_f26 = gabi::load<f32>(0x10017B98u);
    gabi::store<f32>(arg0 + 0xC8, gabi::load<f32>(0x10017B7Cu));
    if (!(temp_r11 >> 0x10 & 1) && !(temp_r11 >> 0x11 & 1)) {
        temp_f1 = gabi::fsubs_ppc(var_f25, gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0xBC));
        if (temp_r11 >> 0x15 & 1) {
            callRet0 = gabi::call<f32>(0x02413A18, temp_f1);
            var_f25 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(var_f25, callRet0));
        } else {
            temp_f1_2 = gabi::call<f32>(0x02413A18, temp_f1);
            if (temp_f1_2 > temp_f26 && !(temp_f1_2 > temp_f29)) {
                gabi::store<f32>(arg0 + 0xC8, -gabi::load<f32>(arg0 + 0xC8));
            }
        }
    }
    var_f30 = gabi::load<f32>(arg0 + 0xB8);
    if (gabi::load<u32>(arg0 + 0x120) >> 0x12 & 1) {
        gabi::store<f32>((frame + 0x10), var_f25);
        callRet1 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(gabi::load<f32>(0x10017BA4u), gabi::load<f32>(arg0 + 0xCC)));
        gabi::store<f32>((frame + 0x8), callRet1);
        callRet2 = gabi::call<f32>(0x02413A18, gabi::fmuls_ppc(gabi::load<f32>((frame + 0xC)), gabi::load<f32>(arg0 + 0xC8)));
        gabi::store<f32>((frame + 0xC), callRet2);
        if ((s32)gabi::load<u8>(arg0 + 0x160) != 0) {
            goto block_33;
        }
    } else {
        temp_f31 = gabi::load<f32>(0x10017B78u);
        if (gabi::load<u32>(arg0 + 0x120) >> 0x10 & 1 || gabi::load<u32>(arg0 + 0x120) >> 0x11 & 1) {
            gabi::store<f32>(arg0 + 0xCC, var_f30);
            if (gabi::load<f32>((frame + 0x8)) != temp_f31) {
                if (gabi::load<u32>(arg0 + 0x120) >> 0x11 & 1) {
                    var_f30 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(var_f30, gabi::load<f32>((frame + 0x8))));
                    gabi::store<f32>(arg0 + 0xCC, var_f30);
                } else {
                    goto block_18;
                }
            }
        } else {
            temp_f28 = gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x7C) + 0xC4);
            if (gabi::load<u32>(arg0 + 0x120) >> 0x15 & 1) {
                callRet3 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(var_f30, temp_f28));
                var_f30 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(var_f30, callRet3));
                gabi::store<f32>(arg0 + 0xCC, var_f30);
                if (gabi::load<f32>((frame + 0x8)) != temp_f31) {
block_18:
                    var_f30 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(var_f30, gabi::load<f32>((frame + 0x8))));
                    gabi::store<f32>(arg0 + 0xCC, var_f30);
                }
            } else {
                temp_f27 = gabi::load<f32>(0x10017BA0u);
                if (!(gabi::load<u32>(arg0 + 0x120) >> 0x13 & 1)) {
                    temp_f30 = gabi::fsubs_ppc(temp_f26, gabi::fsubs_ppc(var_f30, temp_f26));
                    gabi::store<f32>(arg0 + 0xCC, temp_f30);
                    var_f30_2 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(temp_f30, temp_f28));
                    if (gabi::load<f32>((frame + 0x8)) != temp_f31) {
                        goto block_27;
                    }
                } else {
                    var_f30_2 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(var_f30, temp_f28));
                    if (!(var_f30_2 < temp_f31) && var_f30_2 < temp_f27) {
                        callRet4 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(temp_f28, temp_f26));
                        gabi::store<f32>(arg0 + 0xCC, callRet4);
                        if (gabi::load<f32>((frame + 0x8)) != temp_f31) {
                            goto block_27;
                        }
                    } else {
                        callRet5 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(temp_f28, temp_f26));
                        gabi::store<f32>(arg0 + 0xCC, callRet5);
                        if (gabi::load<f32>((frame + 0x8)) != temp_f31) {
block_27:
                            temp_f1_3 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::load<f32>(arg0 + 0xCC), gabi::load<f32>((frame + 0x8))));
                            gabi::store<f32>(arg0 + 0xCC, temp_f1_3);
                            var_f30_2 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(temp_f1_3, temp_f28));
                        }
                    }
                }
                if (!(var_f30_2 < temp_f31) && var_f30_2 < temp_f27) {
                    gabi::store<f32>(arg0 + 0xC8, -gabi::load<f32>(arg0 + 0xC8));
                }
                var_f30 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(temp_f29, gabi::load<f32>(arg0 + 0xCC)));
                gabi::store<f32>(arg0 + 0xCC, var_f30);
            }
        }
        gabi::store<f32>((frame + 0x10), var_f25);
        callRet6 = gabi::call<f32>(0x02413A18, gabi::fsubs_ppc(gabi::load<f32>(0x10017BA4u), var_f30));
        gabi::store<f32>((frame + 0x8), callRet6);
        callRet7 = gabi::call<f32>(0x02413A18, gabi::fmuls_ppc(gabi::load<f32>((frame + 0xC)), gabi::load<f32>(arg0 + 0xC8)));
        gabi::store<f32>((frame + 0xC), callRet7);
        if ((s32)gabi::load<u8>(arg0 + 0x160) != 0) {
block_33:
            gabi::call<void>(0x02136DBC, (s32)(frame + 0x10), (s32)(frame + 0x8));
        }
    }
    callRet8 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::load<f32>((frame + 0x10)), gabi::load<f32>(arg0 + 0x13C)));
    gabi::store<f32>(arg0 + 0xEC, callRet8);
    callRet9 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::load<f32>((frame + 0x8)), gabi::load<f32>(arg0 + 0x140)));
    gabi::store<f32>(arg0 + 0xF0, callRet9);
    temp_f1_4 = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(gabi::load<f32>((frame + 0xC)), gabi::load<f32>(arg0 + 0x144)));
    var_f8 = gabi::load<f32>(arg0 + 0x94);
    gabi::store<f32>(arg0 + 0xE0, gabi::load<f32>(arg0 + 0xA0));
    gabi::store<f32>(arg0 + 0xF4, temp_f1_4);
    gabi::store<f32>(arg0 + 0xE8, gabi::fmuls_ppc(gabi::load<f32>(arg0 + 0xA8), gabi::load<f32>(arg0 + 0xC8)));
    gabi::store<f32>((frame + 0x14), var_f8);
    gabi::store<f32>(arg0 + 0xE4, gabi::load<f32>(arg0 + 0xA4));
    var_f13 = gabi::load<f32>(arg0 + 0x9C); var_f0 = gabi::load<f32>(arg0 + 0x98);
    gabi::store<f32>((frame + 0x1C), var_f13); gabi::store<f32>((frame + 0x18), var_f0);
    if ((s32)gabi::load<u8>(arg0 + 0x160) != 0) {
        gabi::call<void>(0x02136BD0, (s32)(frame + 0x14), (s32)(frame + 0x18), (s32)(frame + 0x1C));
        var_f0 = gabi::load<f32>((frame + 0x18)); var_f8 = gabi::load<f32>((frame + 0x14)); var_f13 = gabi::load<f32>((frame + 0x1C));
    }
    gabi::store<f32>(arg0 + 0xD8, var_f0);
    gabi::store<f32>(arg0 + 0xF8, gabi::load<f32>(arg0 + 0xBC));
    gabi::store<f32>(arg0 + 0x100, gabi::load<f32>(arg0 + 0xC4));
    gabi::store<f32>(arg0 + 0xD4, var_f8); gabi::store<f32>(arg0 + 0xDC, var_f13);
    gabi::store<f32>(arg0 + 0xFC, gabi::load<f32>(arg0 + 0xC0));
}

VERIFY(0x02133910, func_02133910);
