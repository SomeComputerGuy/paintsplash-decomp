#include "paintsplash.h"

static f32 func_023213D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023213D8, f32, arg0);
    return gabi::load<f32>(arg0 + 0xB14);
}

VERIFY(0x023213D8, func_023213D8);
