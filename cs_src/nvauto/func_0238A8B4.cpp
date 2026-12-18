#include "paintsplash.h"

static u16 func_0238A8B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0238A8B4, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x0238A8B4, func_0238A8B4);
