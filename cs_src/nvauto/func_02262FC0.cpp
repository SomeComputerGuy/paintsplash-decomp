#include "paintsplash.h"

static f32 func_02262FC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262FC0, f32, arg0);
    return gabi::load<f32>(arg0 + 0x29C);
}

VERIFY(0x02262FC0, func_02262FC0);
