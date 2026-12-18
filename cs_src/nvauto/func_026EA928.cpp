#include "paintsplash.h"

static s32 func_026EA928(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EA928, s32, arg0);
    return gabi::load<s32>(arg0 + 0x88);
}

VERIFY(0x026EA928, func_026EA928);
