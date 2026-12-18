#include "paintsplash.h"

static u8 func_0231F53C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231F53C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC91);
}

VERIFY(0x0231F53C, func_0231F53C);
