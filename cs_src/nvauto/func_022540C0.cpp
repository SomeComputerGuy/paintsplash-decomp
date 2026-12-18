#include "paintsplash.h"

static f32 func_022540C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022540C0, f32, arg0);
    return gabi::load<f32>(arg0 + 0x14);
}

VERIFY(0x022540C0, func_022540C0);
