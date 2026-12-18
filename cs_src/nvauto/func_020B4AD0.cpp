#include "paintsplash.h"

static s32 func_020B4AD0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020B4AD0, s32, arg0);
    return gabi::load<s32>(arg0 + 0xE8);
}

VERIFY(0x020B4AD0, func_020B4AD0);
