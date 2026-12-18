#include "paintsplash.h"

static s32 func_023867CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023867CC, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x023867CC, func_023867CC);
