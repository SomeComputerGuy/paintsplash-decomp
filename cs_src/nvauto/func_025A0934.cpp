#include "paintsplash.h"

static u8 func_025A0934(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A0934, u8, arg0);
    return gabi::load<u8>(arg0 + 0x10);
}

VERIFY(0x025A0934, func_025A0934);
