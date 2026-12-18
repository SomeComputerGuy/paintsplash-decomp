#include "paintsplash.h"

static f32 func_023C36BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C36BC, f32, arg0);
    return gabi::load<f32>(arg0 + 0x38);
}

VERIFY(0x023C36BC, func_023C36BC);
