#include "paintsplash.h"

static f32 func_022A0118(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A0118, f32, arg0);
    return gabi::load<f32>(arg0 + 0x54);
}

VERIFY(0x022A0118, func_022A0118);
