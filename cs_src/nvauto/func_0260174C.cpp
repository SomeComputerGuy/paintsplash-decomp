#include "paintsplash.h"

static u8 func_0260174C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260174C, u8, arg0);
    return gabi::load<u8>(arg0 + 0x200);
}

VERIFY(0x0260174C, func_0260174C);
