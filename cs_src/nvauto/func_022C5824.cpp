#include "paintsplash.h"

static u8 func_022C5824(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C5824, u8, arg0);
    return gabi::load<u8>(arg0 + 0xA3C);
}

VERIFY(0x022C5824, func_022C5824);
