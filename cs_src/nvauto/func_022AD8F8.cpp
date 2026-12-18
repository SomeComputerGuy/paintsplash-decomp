#include "paintsplash.h"

static f32 func_022AD8F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AD8F8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x68);
}

VERIFY(0x022AD8F8, func_022AD8F8);
