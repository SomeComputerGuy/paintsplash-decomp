#include "paintsplash.h"

static f32 func_021C1FE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021C1FE0, f32, arg0);
    return gabi::load<f32>(arg0 + 0x30AC);
}

VERIFY(0x021C1FE0, func_021C1FE0);
