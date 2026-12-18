#include "paintsplash.h"

static f32 func_022633EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022633EC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x364);
}

VERIFY(0x022633EC, func_022633EC);
