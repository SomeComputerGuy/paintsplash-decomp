#include "paintsplash.h"

static s32 func_023C126C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C126C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x10);
}

VERIFY(0x023C126C, func_023C126C);
