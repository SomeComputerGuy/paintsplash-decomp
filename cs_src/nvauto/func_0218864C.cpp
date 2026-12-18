#include "paintsplash.h"

static s32 func_0218864C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0218864C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x16C);
}

VERIFY(0x0218864C, func_0218864C);
