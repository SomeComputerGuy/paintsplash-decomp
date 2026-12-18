#include "paintsplash.h"

static s32 func_020F5B68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F5B68, s32, arg0);
    return gabi::load<s32>(arg0 + 0x14);
}

VERIFY(0x020F5B68, func_020F5B68);
