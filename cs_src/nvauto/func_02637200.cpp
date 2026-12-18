#include "paintsplash.h"

static s32 func_02637200(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02637200, s32, arg0);
    return gabi::load<s32>(arg0 + 0x68);
}

VERIFY(0x02637200, func_02637200);
