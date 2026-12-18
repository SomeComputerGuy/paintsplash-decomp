#include "paintsplash.h"

static s32 func_024314E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024314E0, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC);
}

VERIFY(0x024314E0, func_024314E0);
