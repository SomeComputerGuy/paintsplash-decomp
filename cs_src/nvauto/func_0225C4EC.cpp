#include "paintsplash.h"

static f32 func_0225C4EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225C4EC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x354);
}

VERIFY(0x0225C4EC, func_0225C4EC);
