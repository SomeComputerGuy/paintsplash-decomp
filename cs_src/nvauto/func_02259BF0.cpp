#include "paintsplash.h"

static u8 func_02259BF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02259BF0, u8, arg0);
    return gabi::load<u8>(arg0 + 0x1C8);
}

VERIFY(0x02259BF0, func_02259BF0);
