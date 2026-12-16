#include "paintsplash.h"

static f32 func_022FB1BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FB1BC, f32, arg0);
    f32 temp_f31;
    u32 temp_r31;

    temp_r31 = gabi::load<u32>(arg0 + 0x18);
    temp_f31 = gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x44));
    return temp_f31 / gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x34), arg0);
}

VERIFY(0x022FB1BC, func_022FB1BC);
