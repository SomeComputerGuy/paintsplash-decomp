#include "paintsplash.h"

static s32 func_026D49D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D49D0, s32, arg0);
    return gabi::load<s32>(arg0 + 0x8C);
}

VERIFY(0x026D49D0, func_026D49D0);
