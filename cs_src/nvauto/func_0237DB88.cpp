#include "paintsplash.h"

static s32 func_0237DB88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237DB88, s32, arg0);
    return gabi::load<s32>(arg0 + 0x48);
}

VERIFY(0x0237DB88, func_0237DB88);
