#include "paintsplash.h"

static f32 func_022631C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022631C0, f32, arg0);
    return gabi::load<f32>(arg0 + 0x2E8);
}

VERIFY(0x022631C0, func_022631C0);
