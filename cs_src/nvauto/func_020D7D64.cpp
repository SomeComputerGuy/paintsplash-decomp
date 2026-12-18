#include "paintsplash.h"

static s32 func_020D7D64(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020D7D64, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1FAC);
}

VERIFY(0x020D7D64, func_020D7D64);
