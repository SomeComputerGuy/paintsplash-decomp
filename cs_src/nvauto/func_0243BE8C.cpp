#include "paintsplash.h"

static f32 func_0243BE8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243BE8C, f32, arg0);
    return gabi::load<f32>(arg0 + 0x3C);
}

VERIFY(0x0243BE8C, func_0243BE8C);
