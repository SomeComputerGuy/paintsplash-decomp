#include "paintsplash.h"

static void func_0262F750(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0262F750, void, arg0, farg0, farg1, farg2);
    u32 temp_r9;

    temp_r9 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x88) + 0x64);
    if (gabi::load<f32>(temp_r9 + 0x20) != farg0) {
        gabi::store<f32>(temp_r9 + 0x20, farg0);
        gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
    }
    if (gabi::load<f32>(temp_r9 + 0x24) != farg1) {
        gabi::store<f32>(temp_r9 + 0x24, farg1);
        gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
    }
    if (gabi::load<f32>(temp_r9 + 0x28) != farg2) {
        gabi::store<f32>(temp_r9 + 0x28, farg2);
        gabi::store<s8>(gabi::load<u32>(temp_r9 + 0x10), (s8)1);
    }
}

VERIFY(0x0262F750, func_0262F750);
