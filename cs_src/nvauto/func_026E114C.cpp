#include "paintsplash.h"

static s32 func_026E114C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E114C, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x026E114C, func_026E114C);
