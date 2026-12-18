#include "paintsplash.h"

static f32 func_022631C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022631C8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x2F0);
}

VERIFY(0x022631C8, func_022631C8);
