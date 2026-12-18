#include "paintsplash.h"

static f32 func_023212C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023212C0, f32, arg0);
    return gabi::load<f32>(arg0 + 0xA08);
}

VERIFY(0x023212C0, func_023212C0);
