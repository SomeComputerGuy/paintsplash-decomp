#include "paintsplash.h"
#include "Class_026FB6F4.h"
#include "g_globals.h"

static void func_026FB6F4(Class_026FB6F4* arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x026FB6F4, void, arg0, arg1, arg2, farg0);
    f32 temp_f8;
    f32 var_f13;
    s32 temp_r0;
    s32 temp_r7;
    s32 var_ctr;
    s32 var_r10;
    u32 var_r11;
    u32 temp_r8;
    u32 temp_r8_2;

    var_r11 = (u32)(arg0->field_0x324.get() & arg1);
    if (arg1 != 0) {
        var_r10 = 0; var_ctr = 8;
        do {
            if (var_r11 & 1) {
                temp_r8 = (u32)(gabi::ea(arg0) + var_r10);
                temp_r0 = gabi::load<s32>(temp_r8 + 0x2B0); temp_r7 = gabi::load<s32>(temp_r8 + 0x2AC); var_f13 = gabi::load<f32>(temp_r8 + 0x2A8); temp_r8_2 = temp_r8 + 0x2A4;
                if (temp_r0 < temp_r7) {
                    temp_f8 = gabi::load<f32>(temp_r8 + 0x2A4);
                    var_f13 = gabi::fadds_ppc(temp_f8, gabi::fdivs_ppc(gabi::fmuls_ppc(gabi::fsubs_ppc(var_f13, temp_f8), (f32)(f64)temp_r0), (f32)(f64)temp_r7));
                }
                gabi::store<s32>(temp_r8_2 + 8, arg2); gabi::store<s32>(temp_r8_2 + 0xC, 0);
                gabi::store<f32>(temp_r8 + 0x2A4, var_f13);
                gabi::store<f32>(temp_r8_2 + 4, farg0 >= 0.0f ? farg0 : g_100ABCEC.get());
            }
            var_r11 = var_r11 >> 1;
            var_r10 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x026FB6F4, func_026FB6F4);
