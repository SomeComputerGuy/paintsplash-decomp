#include "paintsplash.h"

static f32 func_025DBA28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025DBA28, f32, arg0);
    return gabi::load<f32>(arg0 + 0x4C);
}

VERIFY(0x025DBA28, func_025DBA28);
