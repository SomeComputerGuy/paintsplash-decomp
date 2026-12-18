#include "paintsplash.h"

static f32 func_022540B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022540B8, f32, arg0);
    return gabi::load<f32>(arg0 + 0x1C);
}

VERIFY(0x022540B8, func_022540B8);
