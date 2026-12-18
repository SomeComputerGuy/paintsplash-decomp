#include "paintsplash.h"

static f32 func_02130DD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02130DD8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x1C);
}

VERIFY(0x02130DD8, func_02130DD8);
