#include "paintsplash.h"

static s32 func_0200A830(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0200A830, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x0200A830, func_0200A830);
