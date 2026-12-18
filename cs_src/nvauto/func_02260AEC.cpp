#include "paintsplash.h"

static f32 func_02260AEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260AEC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x288);
}

VERIFY(0x02260AEC, func_02260AEC);
