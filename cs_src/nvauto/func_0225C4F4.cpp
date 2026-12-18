#include "paintsplash.h"

static f32 func_0225C4F4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225C4F4, f32, arg0);
    return gabi::load<f32>(arg0 + 0x2EC);
}

VERIFY(0x0225C4F4, func_0225C4F4);
