#include "paintsplash.h"

static void func_0261D0F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0261D0F4, void, arg0, arg1, arg2, arg3, arg4, arg5);
    f32 temp_f0;
    f32 temp_f13;
    s32 temp_r0;
    s32 var_r11;
    s32 var_r9;
    u32 temp_r10;

    temp_f13 = gabi::load<f32>(0x10090438u);
    gabi::store<s32>(arg2, -1);
    gabi::store<f32>(arg3, temp_f13);
    gabi::store<f32>(arg4, temp_f13);
    gabi::store<f32>(arg5, temp_f13);
    temp_r0 = gabi::load<s32>(arg0 + 0x142C); var_r11 = 0;
    if (temp_r0 > 0) {
        var_r9 = 0; temp_f0 = gabi::load<f32>(0x10090440u);
loop_2:
        temp_r10 = (u32)(arg0 + 8 + var_r9);
        if (gabi::load<u32>(temp_r10 + 0x20) == (u32)arg1) {
            gabi::store<s32>(arg2, gabi::load<s32>(gabi::load<u32>(temp_r10 + 0x2C) + 0x50));
            gabi::store<f32>(arg3, gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r10 + 4), gabi::load<f32>(temp_r10 + 0x10)), temp_f0));
            gabi::store<f32>(arg4, gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r10 + 0xC), gabi::load<f32>(temp_r10 + 0x18)), temp_f0));
            gabi::store<f32>(arg5, gabi::fdivs_ppc(gabi::fadds_ppc(gabi::load<f32>(temp_r10 + 8), gabi::load<f32>(temp_r10 + 0x14)), temp_f0));
            return;
        }
        var_r11 += 1;
        var_r9 += 0x34;
        if (var_r11 >= temp_r0) {
            return;
        }
        goto loop_2;
    }
}

VERIFY(0x0261D0F4, func_0261D0F4);
