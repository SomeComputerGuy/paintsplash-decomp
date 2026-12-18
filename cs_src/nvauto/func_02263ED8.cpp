#include "paintsplash.h"

static f32 func_02263ED8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263ED8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x500);
}

VERIFY(0x02263ED8, func_02263ED8);
