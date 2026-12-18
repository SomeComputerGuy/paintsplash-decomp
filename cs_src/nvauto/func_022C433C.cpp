#include "paintsplash.h"

static f32 func_022C433C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C433C, f32, arg0);
    return gabi::load<f32>(arg0 + 0x984);
}

VERIFY(0x022C433C, func_022C433C);
