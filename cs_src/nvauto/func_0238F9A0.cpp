#include "paintsplash.h"

static u16 func_0238F9A0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0238F9A0, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x0238F9A0, func_0238F9A0);
