#include "paintsplash.h"

static f32 func_022A088C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A088C, f32, arg0);
    return gabi::load<f32>(arg0 + 0x30);
}

VERIFY(0x022A088C, func_022A088C);
