#include "paintsplash.h"

static f32 func_02321354(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02321354, f32, arg0);
    return gabi::load<f32>(arg0 + 0xB60);
}

VERIFY(0x02321354, func_02321354);
