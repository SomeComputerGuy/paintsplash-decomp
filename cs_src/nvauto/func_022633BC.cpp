#include "paintsplash.h"

static f32 func_022633BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022633BC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x308);
}

VERIFY(0x022633BC, func_022633BC);
