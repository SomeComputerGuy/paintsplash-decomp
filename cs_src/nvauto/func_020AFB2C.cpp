#include "paintsplash.h"

static s32 func_020AFB2C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AFB2C, s32, arg0);
    return gabi::load<s32>(arg0 + 0xA8);
}

VERIFY(0x020AFB2C, func_020AFB2C);
