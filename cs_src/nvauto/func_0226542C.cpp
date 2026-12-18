#include "paintsplash.h"

static s32 func_0226542C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0226542C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x38C);
}

VERIFY(0x0226542C, func_0226542C);
