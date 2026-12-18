#include "paintsplash.h"

static f32 func_0224FE9C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224FE9C, f32, arg0);
    return gabi::load<f32>(arg0 + 4);
}

VERIFY(0x0224FE9C, func_0224FE9C);
