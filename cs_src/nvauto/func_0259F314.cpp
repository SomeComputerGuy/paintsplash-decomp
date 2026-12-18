#include "paintsplash.h"

static s32 func_0259F314(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0259F314, s32, arg0);
    return gabi::load<s32>(arg0 + 0x28);
}

VERIFY(0x0259F314, func_0259F314);
