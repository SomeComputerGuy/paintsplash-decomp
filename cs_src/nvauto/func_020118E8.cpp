#include "paintsplash.h"

static s32 func_020118E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020118E8, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x020118E8, func_020118E8);
