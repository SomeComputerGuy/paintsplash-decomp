#include "paintsplash.h"

static f32 func_022F93C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F93C0, f32, arg0);
    return gabi::load<f32>(arg0 + 0x40);
}

VERIFY(0x022F93C0, func_022F93C0);
