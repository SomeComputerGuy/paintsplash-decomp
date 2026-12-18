#include "paintsplash.h"

static u16 func_0239D1C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0239D1C8, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x0239D1C8, func_0239D1C8);
