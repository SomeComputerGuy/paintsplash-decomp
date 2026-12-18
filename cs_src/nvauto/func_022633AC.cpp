#include "paintsplash.h"

static f32 func_022633AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022633AC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x300);
}

VERIFY(0x022633AC, func_022633AC);
