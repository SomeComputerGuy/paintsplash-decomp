#include "paintsplash.h"

static f32 func_022540C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022540C8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x30);
}

VERIFY(0x022540C8, func_022540C8);
