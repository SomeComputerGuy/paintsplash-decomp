#include "paintsplash.h"

static u8 func_020F65BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F65BC, u8, arg0);
    return gabi::load<u8>(arg0 + 0x9C);
}

VERIFY(0x020F65BC, func_020F65BC);
