#include "paintsplash.h"

static void func_0214C928(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0214C928, void, arg0, arg1);
    f32 temp_f29;
    f32 temp_f30;
    f32 temp_f31;
    u32 temp_r3;

    if (gabi::load<s32>(arg1) == 1) {
        gabi::call<void>(0x0214C560, arg0, arg1);
    }
    temp_f29 = gabi::load<f32>(arg1 + 0x20); temp_f30 = gabi::load<f32>(arg1 + 0x24); temp_f31 = gabi::load<f32>(arg1 + 0x1C);
    gabi::call<void>(0x02414A40, arg1 + 8);
    temp_r3 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    gabi::store<f32>(temp_r3 + 0x4C, temp_f29); gabi::store<f32>(temp_r3 + 0x48, temp_f31); gabi::store<f32>(temp_r3 + 0x50, temp_f30);
}

VERIFY(0x0214C928, func_0214C928);
