#include "paintsplash.h"

static s32 func_0264890C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0264890C, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x0264890C, func_0264890C);
