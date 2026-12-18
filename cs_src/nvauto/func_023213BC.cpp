#include "paintsplash.h"

static f32 func_023213BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023213BC, f32, arg0);
    return gabi::load<f32>(arg0 + 0xB0C);
}

VERIFY(0x023213BC, func_023213BC);
