#include "paintsplash.h"
#include "g_globals.h"

static void func_026F0570(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026F0570, void, arg0, arg1, arg2, arg3);
    f32 temp_f0;
    s32 temp_r10;
    s32 var_ctr;
    s32 var_r11;

    if (arg3 == 0) {
        temp_f0 = g_100ABCD8.get();
        switch (arg2) {
        case 0:
            gabi::store<f32>(arg1 + 0x38, gabi::fsubs_ppc(gabi::load<f32>(arg1 + 0x38), temp_f0));
            return;
        case 1:
            gabi::store<f32>(arg1 + 0x38, gabi::fadds_ppc(gabi::load<f32>(arg1 + 0x38), temp_f0));
            return;
        }
    } else if (arg2 == 1) {
        var_ctr = 6; var_r11 = 0;
        do {
            temp_r10 = arg1 + 0x20;
            gabi::store<f32>(arg1 + 8 + var_r11, gabi::load<f32>(temp_r10 + var_r11));
            gabi::store<f32>(temp_r10 + var_r11, g_100ABCEC.get());
            var_r11 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x026F0570, func_026F0570);
