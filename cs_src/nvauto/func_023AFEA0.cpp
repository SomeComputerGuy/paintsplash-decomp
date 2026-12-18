#include "paintsplash.h"

static s32 func_023AFEA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023AFEA0, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x023AFEA0, func_023AFEA0);
