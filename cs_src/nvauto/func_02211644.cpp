#include "paintsplash.h"

static s32 func_02211644(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02211644, s32, arg0);
    return gabi::load<s32>(arg0 + 0x40);
}

VERIFY(0x02211644, func_02211644);
