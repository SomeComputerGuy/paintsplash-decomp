#include "paintsplash.h"

static s32 func_020AC76C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AC76C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x30);
}

VERIFY(0x020AC76C, func_020AC76C);
