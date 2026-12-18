#include "paintsplash.h"

static f32 func_02260AF4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260AF4, f32, arg0);
    return gabi::load<f32>(arg0 + 0x28C);
}

VERIFY(0x02260AF4, func_02260AF4);
