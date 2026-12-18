#include "paintsplash.h"

static f32 func_025CDD1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025CDD1C, f32, arg0);
    return gabi::load<f32>(arg0 + 0x4C);
}

VERIFY(0x025CDD1C, func_025CDD1C);
