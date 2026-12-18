#include "paintsplash.h"

static u8 func_0231F55C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231F55C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC93);
}

VERIFY(0x0231F55C, func_0231F55C);
