#include "paintsplash.h"

static u8 func_02677A70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02677A70, u8, arg0);
    return gabi::load<u8>(arg0 + 5);
}

VERIFY(0x02677A70, func_02677A70);
