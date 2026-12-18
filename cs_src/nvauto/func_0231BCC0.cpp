#include "paintsplash.h"

static u8 func_0231BCC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231BCC0, u8, arg0);
    return gabi::load<u8>(arg0 + 0xCB0);
}

VERIFY(0x0231BCC0, func_0231BCC0);
