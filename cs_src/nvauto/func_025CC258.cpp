#include "paintsplash.h"

static void func_025CC258(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x025CC258, void, arg0, farg0, farg1);
    f32 temp_f10;
    f32 temp_f13;
    u32 temp_r12;

    temp_f13 = gabi::load<f32>(0x100880E4u);
    gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0x3C, farg0);
    temp_r12 = gabi::load<u32>(arg0 + 4);
    temp_f10 = gabi::load<f32>(temp_r12 + 0x3C);
    if (farg1 == temp_f13) {
        gabi::store<f32>(temp_r12 + 0x38, temp_f10);
        gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0x40, temp_f13);
        return;
    }
    gabi::store<f32>(temp_r12 + 0x40, (temp_f10 - gabi::load<f32>(temp_r12 + 0x38)) / (farg1 / gabi::load<f32>(0x100880ECu)));
}

VERIFY(0x025CC258, func_025CC258);
