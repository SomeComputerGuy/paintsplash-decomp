#include "paintsplash.h"

static s32 func_026489E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026489E0, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x026489E0, func_026489E0);
