#include "paintsplash.h"

static s32 func_0231C030(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231C030, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC00);
}

VERIFY(0x0231C030, func_0231C030);
