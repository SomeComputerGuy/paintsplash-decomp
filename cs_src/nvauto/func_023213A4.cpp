#include "paintsplash.h"

static f32 func_023213A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023213A4, f32, arg0);
    return gabi::load<f32>(arg0 + 0xAF4);
}

VERIFY(0x023213A4, func_023213A4);
