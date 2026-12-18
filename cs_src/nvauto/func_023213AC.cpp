#include "paintsplash.h"

static f32 func_023213AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023213AC, f32, arg0);
    return gabi::load<f32>(arg0 + 0xAF8);
}

VERIFY(0x023213AC, func_023213AC);
