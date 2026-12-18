#include "paintsplash.h"

static f32 func_022627F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022627F8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x4F0);
}

VERIFY(0x022627F8, func_022627F8);
