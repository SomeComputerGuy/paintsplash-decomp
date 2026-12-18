#include "paintsplash.h"

static s32 func_0259DB68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0259DB68, s32, arg0);
    return gabi::load<s32>(arg0 + 0x38);
}

VERIFY(0x0259DB68, func_0259DB68);
