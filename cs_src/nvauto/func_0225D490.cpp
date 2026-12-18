#include "paintsplash.h"

static f32 func_0225D490(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0225D490, f32, arg0);
    return gabi::load<f32>(arg0 + 0x35C);
}

VERIFY(0x0225D490, func_0225D490);
