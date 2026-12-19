#include "paintsplash.h"

static s32 func_02135444(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x02135444, s32, arg0, arg1, farg0, farg1, farg2, farg3, farg4, farg5);
    gabi::NativeFrame<0xA8u> frame;
    f32 temp_f25;
    f32 temp_f27;
    f32 temp_f30;
    f32 temp_f30_2;
    f32 temp_f30_3;
    f32 temp_f31;
    f32 temp_f31_2;
    s32 var_r3;

    gabi::store<f32>((frame + 0x18), farg2); gabi::store<f32>((frame + 0x14), farg0);
    if (gabi::load<s32>(arg1 + 0x120) & 8) {
        return 0;
    }
    gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
    var_r3 = gabi::call<s32>(0x02157D5C, (s32)gabi::cpu->r[3], arg0, arg1, gabi::load<f32>((frame + 0x14)), farg1, gabi::load<f32>((frame + 0x18)));
    if (var_r3 == 0) {
        temp_f31 = gabi::load<f32>(0x10017CDCu);
        gabi::call<void>(0x021350E8, (s32)(frame + 0x14), (s32)(frame + 0x18), farg3, gabi::load<f32>(0x10017CE0u), -gabi::fmuls_ppc(farg4, temp_f31));
        temp_f25 = gabi::load<f32>(arg1 + 0x48); temp_f30 = gabi::fadds_ppc(farg1, gabi::load<f32>(0x10017CE4u)); temp_f27 = gabi::load<f32>(arg1 + 0x50);
        gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
        var_r3 = gabi::call<s32>(0x021577A8, (s32)gabi::cpu->r[3], arg0, arg1, (s32)(frame + 0x8), (s32)(frame + 0xC), (s32)(frame + 0x10), temp_f25, temp_f30, temp_f27, gabi::load<f32>((frame + 0x14)), temp_f30, gabi::load<f32>((frame + 0x18)));
        if (var_r3 == 0) {
            temp_f30_2 = gabi::fmadds(farg5, temp_f31, farg1);
            gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
            var_r3 = gabi::call<s32>(0x021577A8, (s32)gabi::cpu->r[3], arg0, arg1, (s32)(frame + 0x8), (s32)(frame + 0xC), (s32)(frame + 0x10), temp_f25, temp_f30_2, temp_f27, gabi::load<f32>((frame + 0x14)), temp_f30_2, gabi::load<f32>((frame + 0x18)));
            if (var_r3 == 0) {
                temp_f30_3 = gabi::fadds_ppc(farg1, farg5);
                gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
                var_r3 = gabi::call<s32>(0x021577A8, (s32)gabi::cpu->r[3], arg0, arg1, (s32)(frame + 0x8), (s32)(frame + 0xC), (s32)(frame + 0x10), temp_f25, temp_f30_3, temp_f27, gabi::load<f32>((frame + 0x14)), temp_f30_3, gabi::load<f32>((frame + 0x18)));
                if (var_r3 == 0) {
                    temp_f31_2 = gabi::fadds_ppc(farg1, temp_f31);
                    gabi::call<void>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
                    var_r3 = gabi::call<s32>(0x021577A8, (s32)gabi::cpu->r[3], arg0, arg1, (s32)(frame + 0x8), (s32)(frame + 0xC), (s32)(frame + 0x10), temp_f25, temp_f31_2, temp_f27, gabi::load<f32>((frame + 0x14)), temp_f31_2, gabi::load<f32>((frame + 0x18)));
                }
            }
        }
    }
    return var_r3;
}

VERIFY(0x02135444, func_02135444);
