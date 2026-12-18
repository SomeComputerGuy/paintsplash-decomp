#include "paintsplash.h"

static f32 func_022633DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022633DC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x358);
}

VERIFY(0x022633DC, func_022633DC);
