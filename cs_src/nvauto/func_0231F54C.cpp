#include "paintsplash.h"

static u8 func_0231F54C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231F54C, u8, arg0);
    return gabi::load<u8>(arg0 + 0xC92);
}

VERIFY(0x0231F54C, func_0231F54C);
