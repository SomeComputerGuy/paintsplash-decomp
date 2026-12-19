#include "paintsplash.h"
#include "g_globals.h"

static s32 func_025DD43C()
{
    PAINTSPLASH_FUNC(0x025DD43C, s32);
    if ((s32)g_100B5EB1.get() != 0 && (s32)g_100B5F2C.get() != 0 && gabi::call<s32>(0x025A4438) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x025DD43C, func_025DD43C);
