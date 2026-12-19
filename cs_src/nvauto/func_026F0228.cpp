#include "paintsplash.h"
#include "Class_026F0228.h"
#include "g_globals.h"

static void func_026F0228(Class_026F0228* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026F0228, void, arg0, arg1);
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    s32 var_ctr;
    s32 var_r11;
    s32 var_r12;
    u8 temp_r12;
    u32 var_r8;

    temp_f12 = g_100ABCCC.get();
    gabi::store<f32>(gabi::ea(arg0), gabi::fdivs_ppc((f32)(f64)gabi::load<u8>(arg1 + 0xD), temp_f12));
    temp_f11 = g_100ABCDC.get();
    gabi::store<f32>(gabi::ea(arg0) + 4, gabi::fmuls_ppc((f32)(f64)gabi::load<u8>(arg1 + 0x14), temp_f11));
    gabi::store<s32>(gabi::ea(arg0) + 8, (s32)(s8)gabi::load<u8>(arg1 + 0x15));
    gabi::store<f32>(gabi::ea(arg0) + 0xC, gabi::fdivs_ppc((f32)(f64)gabi::load<u8>(arg1 + 0x16), temp_f12));
    temp_r12 = gabi::load<u8>(arg1 + 0xE);
    if (temp_r12 <= 1) {
        arg0->field_0x10 = gabi::fdivs_ppc((f32)(f64)(temp_r12 - 0x3F), g_100ABCE8.get());
        if (gabi::load<u8>(arg1 + 0xF) > 0x3F) {
            goto block_2;
        }
        goto block_4;
    }
    arg0->field_0x10 = gabi::fdivs_ppc((f32)(f64)(temp_r12 - 0x40), g_100ABCE8.get());
    if (gabi::load<u8>(arg1 + 0xF) <= 0x3F) {
block_4:
        gabi::store<f32>(gabi::ea(arg0) + 0x14, gabi::fdivs_ppc((f32)(f64)gabi::load<u8>(arg1 + 0xF), g_100ABCE8.get())); var_r11 = 0; var_r12 = arg1 + 0x11; var_ctr = 3; var_r8 = (u32)(gabi::ea(arg0) + 0x18);
        gabi::store<f32>(gabi::ea(arg0) + 0x18, gabi::fsubs_ppc(gabi::fdivs_ppc((f32)(f64)gabi::load<u8>(arg1 + 0x10), temp_f12), g_100ABCD8.get()));
    } else {
block_2:
        gabi::store<f32>(gabi::ea(arg0) + 0x14, gabi::fmuls_ppc((f32)(f64)(gabi::load<u8>(arg1 + 0xF) + 1), temp_f11)); var_r8 = (u32)(gabi::ea(arg0) + 0x18); var_r11 = 0; var_ctr = 3; var_r12 = arg1 + 0x11;
        gabi::store<f32>(gabi::ea(arg0) + 0x18, gabi::fsubs_ppc(gabi::fdivs_ppc((f32)(f64)gabi::load<u8>(arg1 + 0x10), temp_f12), g_100ABCD8.get()));
    }
    do {
        temp_f13 = gabi::fdivs_ppc((f32)(f64)gabi::load<u8>(var_r12 + var_r11), temp_f12);
        var_r11 += 1;
        gabi::store<f32>(var_r8 + 4, temp_f13);
        var_r8 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x026F0228, func_026F0228);
