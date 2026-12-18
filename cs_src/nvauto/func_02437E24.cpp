#include "paintsplash.h"

static s32 func_02437E24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02437E24, s32, arg0);
    return gabi::load<s32>(arg0 + 0x2C);
}

VERIFY(0x02437E24, func_02437E24);
