#include "paintsplash.h"

static f32 func_02252550(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02252550, f32, arg0);
    return gabi::load<f32>(arg0 + 0x2C);
}

VERIFY(0x02252550, func_02252550);
