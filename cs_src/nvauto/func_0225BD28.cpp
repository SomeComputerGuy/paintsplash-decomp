#include "paintsplash.h"

static f32 func_0225BD28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225BD28, f32, arg0);
    return gabi::load<f32>(arg0 + 0x30C);
}

VERIFY(0x0225BD28, func_0225BD28);
