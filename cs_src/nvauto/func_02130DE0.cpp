#include "paintsplash.h"

static f32 func_02130DE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02130DE0, f32, arg0);
    return gabi::load<f32>(arg0 + 0x20);
}

VERIFY(0x02130DE0, func_02130DE0);
