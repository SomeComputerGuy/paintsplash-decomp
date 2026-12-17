#include "paintsplash.h"

static void func_021C7C9C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021C7C9C, void, arg0, arg1, arg2);
    f32 temp_f0;
    u32 temp_r3;

    temp_r3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x24) + 0x13C), arg0, arg2);
    if (temp_r3 != 0u) {
        gabi::store<f32>(arg1, gabi::load<f32>(temp_r3 + 0xC));
        gabi::store<f32>(arg1 + 4, gabi::load<f32>(temp_r3 + 0x1C));
        gabi::store<f32>(arg1 + 8, gabi::load<f32>(temp_r3 + 0x2C));
        return;
    }
    temp_f0 = gabi::load<f32>(0x100217ECu);
    gabi::store<f32>(arg1 + 4, temp_f0); gabi::store<f32>(arg1, temp_f0); gabi::store<f32>(arg1 + 8, temp_f0);
}

VERIFY(0x021C7C9C, func_021C7C9C);
