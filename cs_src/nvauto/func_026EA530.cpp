#include "paintsplash.h"

static s32 func_026EA530(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EA530, s32, arg0);
    return gabi::load<s32>(arg0 + 0x94);
}

VERIFY(0x026EA530, func_026EA530);
