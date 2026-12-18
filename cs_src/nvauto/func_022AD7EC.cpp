#include "paintsplash.h"

static s32 func_022AD7EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AD7EC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x30);
}

VERIFY(0x022AD7EC, func_022AD7EC);
