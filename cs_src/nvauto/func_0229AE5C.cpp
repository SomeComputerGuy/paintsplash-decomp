#include "paintsplash.h"

static s32 func_0229AE5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0229AE5C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x100);
}

VERIFY(0x0229AE5C, func_0229AE5C);
