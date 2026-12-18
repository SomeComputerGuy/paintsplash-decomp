#include "paintsplash.h"

static f32 func_0243BE84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243BE84, f32, arg0);
    return gabi::load<f32>(arg0 + 0x4C);
}

VERIFY(0x0243BE84, func_0243BE84);
