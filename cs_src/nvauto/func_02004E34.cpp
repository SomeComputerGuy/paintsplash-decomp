#include "paintsplash.h"

static u8 func_02004E34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02004E34, u8, arg0);
    return gabi::load<u8>(arg0 + 4);
}

VERIFY(0x02004E34, func_02004E34);
