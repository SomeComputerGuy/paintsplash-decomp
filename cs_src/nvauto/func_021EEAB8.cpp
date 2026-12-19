#include "paintsplash.h"
#include "g_globals.h"

static s32 func_021EEAB8()
{
    PAINTSPLASH_FUNC(0x021EEAB8, s32);
    return gabi::load<s32>(gabi::call<s32>(0x022B0920, gabi::load<s32>(g_100B5EEC.get() + 0xB8)) + 8);
}

VERIFY(0x021EEAB8, func_021EEAB8);
