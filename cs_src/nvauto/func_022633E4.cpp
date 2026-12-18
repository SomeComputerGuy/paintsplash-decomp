#include "paintsplash.h"

static f32 func_022633E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022633E4, f32, arg0);
    return gabi::load<f32>(arg0 + 0x360);
}

VERIFY(0x022633E4, func_022633E4);
