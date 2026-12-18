#include "paintsplash.h"

static f32 func_0240CDBC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0240CDBC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x78);
}

VERIFY(0x0240CDBC, func_0240CDBC);
