#include "paintsplash.h"

static f32 func_02130DD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02130DD0, f32, arg0);
    return gabi::load<f32>(arg0 + 0x18);
}

VERIFY(0x02130DD0, func_02130DD0);
