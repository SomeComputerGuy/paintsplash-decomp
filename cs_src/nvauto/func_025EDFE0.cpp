#include "paintsplash.h"

static u8 func_025EDFE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025EDFE0, u8, arg0);
    return gabi::load<u8>(arg0 + 0x10);
}

VERIFY(0x025EDFE0, func_025EDFE0);
