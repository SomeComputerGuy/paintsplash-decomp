#include "paintsplash.h"

static f32 func_02130DC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02130DC8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x24);
}

VERIFY(0x02130DC8, func_02130DC8);
