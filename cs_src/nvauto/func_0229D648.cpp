#include "paintsplash.h"

static f32 func_0229D648(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229D648, f32, arg0);
    return gabi::load<f32>(arg0 + 0x24);
}

VERIFY(0x0229D648, func_0229D648);
