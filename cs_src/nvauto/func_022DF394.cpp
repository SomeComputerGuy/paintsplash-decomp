#include "paintsplash.h"

static void func_022DF394(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DF394, void, arg0, arg1, arg2);
    gabi::NativeFrame<0x58u> frame;
    f32 temp_f2;
    f32 var_f29;
    f32 var_f30;
    s32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    f32 callRet2;
    f32 callRet3;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    temp_r3_2 = (u32)gabi::call<s32>(0x022613F0, temp_r3);
    temp_f2 = gabi::load<f32>(0x10033544u); gabi::store<f32>((frame + 0x8), gabi::load<f32>(temp_r3_2));
    var_f29 = temp_f2; gabi::store<f32>((frame + 0xC), gabi::load<f32>(temp_r3_2 + 4)); var_f30 = temp_f2; gabi::store<f32>((frame + 0x10), gabi::load<f32>(temp_r3_2 + 8));
    if ((u32)arg1 >= 1) {
        if ((u32)arg1 != 1) {
            if ((u32)arg2 >= 1) {
                if ((u32)arg2 != 1) {
                    goto block_10;
                }
                goto block_16;
            }
            goto block_14;
        }
        var_f29 = gabi::load<f32>(0x100B5064u); var_f30 = gabi::load<f32>(0x100B5068u);
        if ((u32)arg2 >= 1) {
            if ((u32)arg2 != 1) {
                goto block_10;
            }
            goto block_16;
        }
        goto block_14;
    }
    var_f29 = gabi::load<f32>(0x100B505Cu); var_f30 = gabi::load<f32>(0x100B5060u);
    if ((u32)arg2 >= 1) {
        if ((u32)arg2 != 1) {
block_10:
            if ((u32)arg2 >= 3) {
                if ((u32)arg2 != 3) {
                    gabi::call<void>(0x02413868, (s32)(frame + 0x8), (s32)(frame + 0x10), var_f29, temp_f2);
                    gabi::store<f32>(arg0 + 8, gabi::load<f32>((frame + 0x10))); gabi::store<f32>(arg0, gabi::load<f32>((frame + 0x8))); gabi::store<f32>(arg0 + 4, gabi::fadds_ppc(gabi::load<f32>((frame + 0xC)), var_f30));
                    return;
                }
                callRet0 = gabi::call<s32>(0x022DF290, temp_r3);
                if (callRet0 != 0) {
                    goto block_16;
                }
                goto block_14;
            }
            callRet1 = gabi::call<s32>(0x022DF290, temp_r3);
            if (callRet1 != 0) {
                goto block_14;
            }
            goto block_16;
        }
block_16:
        callRet2 = gabi::call<f32>(0x0225C4FC, temp_r3);
        gabi::call<void>(0x02413868, (s32)(frame + 0x8), (s32)(frame + 0x10), var_f29, gabi::fadds_ppc(callRet2, gabi::load<f32>(0x1003368Cu)));
        gabi::store<f32>(arg0 + 8, gabi::load<f32>((frame + 0x10))); gabi::store<f32>(arg0, gabi::load<f32>((frame + 0x8))); gabi::store<f32>(arg0 + 4, gabi::fadds_ppc(gabi::load<f32>((frame + 0xC)), var_f30));
        return;
    }
block_14:
    callRet3 = gabi::call<f32>(0x0225C4FC, temp_r3);
    gabi::call<void>(0x02413868, (s32)(frame + 0x8), (s32)(frame + 0x10), var_f29, gabi::fsubs_ppc(callRet3, gabi::load<f32>(0x1003368Cu)));
    gabi::store<f32>(arg0 + 8, gabi::load<f32>((frame + 0x10))); gabi::store<f32>(arg0, gabi::load<f32>((frame + 0x8))); gabi::store<f32>(arg0 + 4, gabi::fadds_ppc(gabi::load<f32>((frame + 0xC)), var_f30));
}

VERIFY(0x022DF394, func_022DF394);
