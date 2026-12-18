#include "paintsplash.h"

static f32 func_0226332C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226332C, f32, arg0);
    return gabi::load<f32>(arg0 + 0x2FC);
}

VERIFY(0x0226332C, func_0226332C);
