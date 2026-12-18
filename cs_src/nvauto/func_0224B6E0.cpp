#include "paintsplash.h"

static f32 func_0224B6E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224B6E0, f32, arg0);
    return gabi::load<f32>(arg0 + 0xC);
}

VERIFY(0x0224B6E0, func_0224B6E0);
