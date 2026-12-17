#include "paintsplash.h"

static void func_02367820(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02367820, void, arg0, farg0, farg1, farg2);
    f32 temp_f0;
    u32 temp_r12;

    gabi::store<f32>(arg0 + 0xF0, farg1);
    temp_r12 = gabi::load<u32>(arg0 + 0x18C); temp_f0 = gabi::load<f32>(0x10039D2Cu);
    gabi::store<f32>(arg0 + 0xF4, farg2); gabi::store<f32>(arg0 + 0xEC, farg0);
    gabi::store<f32>(temp_r12, temp_f0); gabi::store<f32>(temp_r12 + 4, temp_f0);
    gabi::store<f32>(temp_r12 + 8, gabi::load<f32>(arg0 + 0xEC));
    gabi::store<f32>(temp_r12 + 0xC, gabi::load<f32>(arg0 + 0xF0));
    gabi::store<f32>(temp_r12 + 0x10, gabi::load<f32>(arg0 + 0xF4));
    gabi::store<f32>(temp_r12 + 0x14, gabi::load<f32>(arg0 + 0xEC));
    gabi::store<f32>(temp_r12 + 0x18, gabi::load<f32>(arg0 + 0xF0));
    gabi::store<f32>(temp_r12 + 0x1C, gabi::load<f32>(arg0 + 0xF4));
    gabi::store<f32>(temp_r12 + 0x20, gabi::load<f32>(arg0 + 0xEC));
    gabi::store<f32>(temp_r12 + 0x24, gabi::load<f32>(arg0 + 0xF0));
    gabi::store<f32>(temp_r12 + 0x28, gabi::load<f32>(arg0 + 0xF4));
}

VERIFY(0x02367820, func_02367820);
