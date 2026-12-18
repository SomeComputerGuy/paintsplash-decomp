#include "paintsplash.h"

static s32 func_023045BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023045BC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x28);
}

VERIFY(0x023045BC, func_023045BC);
