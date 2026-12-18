#include "paintsplash.h"

static u8 func_022AD574(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AD574, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC);
}

VERIFY(0x022AD574, func_022AD574);
