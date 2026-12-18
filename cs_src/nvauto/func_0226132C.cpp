#include "paintsplash.h"

static f32 func_0226132C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226132C, f32, arg0);
    return gabi::load<f32>(arg0 + 0x350);
}

VERIFY(0x0226132C, func_0226132C);
