#include "paintsplash.h"

static f32 func_0243BE94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243BE94, f32, arg0);
    return gabi::load<f32>(arg0 + 0x40);
}

VERIFY(0x0243BE94, func_0243BE94);
