#include "paintsplash.h"

static f32 func_0225BD38(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225BD38, f32, arg0);
    return gabi::load<f32>(arg0 + 0x314);
}

VERIFY(0x0225BD38, func_0225BD38);
