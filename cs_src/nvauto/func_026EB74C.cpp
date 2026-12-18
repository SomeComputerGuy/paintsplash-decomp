#include "paintsplash.h"

static s32 func_026EB74C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EB74C, s32, arg0);
    f32 temp_f0;
    f32 temp_f12;
    s32 var_ctr;
    s32 var_r31;
    u32 var_r11;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x70)), var_r31 == 0 == 0)) {
        gabi::store<s32>(var_r31, 0x100AB8D4); gabi::store<s32>(var_r31 + 4, 0);
        gabi::call<void>(0x02745FEC, var_r31 + 8, 4, 0x10, 0x026E8FD4);
        temp_f12 = gabi::load<f32>(0x100AB88Cu); temp_f0 = gabi::load<f32>(0x100AB888u);
        gabi::store<f32>(var_r31 + 0x54, temp_f12); gabi::store<f32>(var_r31 + 0x4C, temp_f0); var_r11 = (u32)(var_r31 + 0x58); gabi::store<f32>(var_r31 + 0x48, temp_f0); gabi::store<f32>(var_r31 + 0x58, temp_f12); var_ctr = 2; gabi::store<f32>(var_r31 + 0x50, temp_f0);
        do {
            gabi::store<f32>(var_r11 + 4, temp_f0);
            var_r11 += 4;
            gabi::store<f32>(var_r11 + 8, temp_f12);
            var_ctr -= 1;
        } while (var_ctr != 0);
        gabi::store<s8>(var_r31 + 0x6C, (s8)0); gabi::store<s8>(var_r31 + 0x6D, (s8)1);
    }
    return var_r31;
}

VERIFY(0x026EB74C, func_026EB74C);
