#include "paintsplash.h"

static s32 func_026E9E4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026E9E4C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x4C8);
}

VERIFY(0x026E9E4C, func_026E9E4C);
