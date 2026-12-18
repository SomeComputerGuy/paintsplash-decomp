#include "paintsplash.h"

static f32 func_0225BD30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225BD30, f32, arg0);
    return gabi::load<f32>(arg0 + 0x310);
}

VERIFY(0x0225BD30, func_0225BD30);
