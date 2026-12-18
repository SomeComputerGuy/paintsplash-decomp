#include "paintsplash.h"

static f32 func_023213B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023213B4, f32, arg0);
    return gabi::load<f32>(arg0 + 0xAFC);
}

VERIFY(0x023213B4, func_023213B4);
