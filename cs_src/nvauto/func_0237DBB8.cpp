#include "paintsplash.h"

static s32 func_0237DBB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237DBB8, s32, arg0);
    return gabi::load<s32>(arg0 + 0x54);
}

VERIFY(0x0237DBB8, func_0237DBB8);
