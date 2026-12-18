#include "paintsplash.h"

static f32 func_02263324(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263324, f32, arg0);
    return gabi::load<f32>(arg0 + 0x2F8);
}

VERIFY(0x02263324, func_02263324);
