#include "paintsplash.h"

static f32 func_02262FB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02262FB0, f32, arg0);
    return gabi::load<f32>(arg0 + 0x294);
}

VERIFY(0x02262FB0, func_02262FB0);
