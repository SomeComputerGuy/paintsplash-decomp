#include "paintsplash.h"

static u8 func_025EC1B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025EC1B4, u8, arg0);
    return gabi::load<u8>(arg0 + 0x1933);
}

VERIFY(0x025EC1B4, func_025EC1B4);
