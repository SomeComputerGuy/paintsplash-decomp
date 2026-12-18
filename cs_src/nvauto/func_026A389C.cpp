#include "paintsplash.h"

static s32 func_026A389C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026A389C, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC);
}

VERIFY(0x026A389C, func_026A389C);
