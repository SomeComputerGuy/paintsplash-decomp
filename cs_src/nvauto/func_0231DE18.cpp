#include "paintsplash.h"

static f32 func_0231DE18(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231DE18, f32, arg0);
    return gabi::load<f32>(arg0 + 0xA0C);
}

VERIFY(0x0231DE18, func_0231DE18);
