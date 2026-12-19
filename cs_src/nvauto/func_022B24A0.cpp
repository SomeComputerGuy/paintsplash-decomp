#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022B24A0()
{
    PAINTSPLASH_FUNC(0x022B24A0, s32);
    return (gabi::call<s32>(0x022D4410, (s32)g_100B5EF8.get()) ^ 7) == 0;
}

VERIFY(0x022B24A0, func_022B24A0);
