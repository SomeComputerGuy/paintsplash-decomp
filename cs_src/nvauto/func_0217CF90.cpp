#include "paintsplash.h"

static void func_0217CF90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0217CF90, void, arg0);
    f32 temp_f10;
    f32 temp_f11;
    s32 var_r4;
    s32 var_r9;

    temp_f10 = gabi::load<f32>(0x1001D658u); var_r9 = 5; temp_f11 = gabi::load<f32>(0x1001D604u); var_r4 = 0;
    do {
        gabi::call<void>(0x0217CEE4, arg0, var_r4, temp_f11, temp_f10);
        var_r9 -= 1;
        var_r4 += 1;
    } while (var_r9 != 0);
}

VERIFY(0x0217CF90, func_0217CF90);
