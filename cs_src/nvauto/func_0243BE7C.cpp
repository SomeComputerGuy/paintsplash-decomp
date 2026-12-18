#include "paintsplash.h"

static f32 func_0243BE7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0243BE7C, f32, arg0);
    return gabi::load<f32>(arg0 + 0x48);
}

VERIFY(0x0243BE7C, func_0243BE7C);
