#include "paintsplash.h"

static f32 func_022FAFF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FAFF8, f32, arg0);
    f32 temp_f31;
    u32 temp_r31;

    temp_r31 = gabi::load<u32>(arg0 + 0x18);
    temp_f31 = gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x34));
    return temp_f31 * gabi::call_ptr<f32>(gabi::load<u32>(temp_r31 + 0x24), arg0);
}

VERIFY(0x022FAFF8, func_022FAFF8);
