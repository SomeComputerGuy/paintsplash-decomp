#include "paintsplash.h"

static s32 func_026D7594(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D7594, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x026D7594, func_026D7594);
