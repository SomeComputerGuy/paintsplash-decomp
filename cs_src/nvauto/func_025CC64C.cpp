#include "paintsplash.h"

static void func_025CC64C(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x025CC64C, void, arg0, farg0, farg1);
    f32 temp_f10;
    f32 temp_f13;
    u32 temp_r12;

    temp_f13 = gabi::load<f32>(0x100880E4u);
    gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0xC4, farg0);
    temp_r12 = gabi::load<u32>(arg0 + 4);
    temp_f10 = gabi::load<f32>(temp_r12 + 0xC4);
    if (farg1 == temp_f13) {
        gabi::store<f32>(temp_r12 + 0xC0, temp_f10);
        gabi::store<f32>(gabi::load<u32>(arg0 + 4) + 0xC8, temp_f13);
        return;
    }
    gabi::store<f32>(temp_r12 + 0xC8, (temp_f10 - gabi::load<f32>(temp_r12 + 0xC0)) / (farg1 / gabi::load<f32>(0x100880ECu)));
}

VERIFY(0x025CC64C, func_025CC64C);
