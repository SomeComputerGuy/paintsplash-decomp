#include "paintsplash.h"
#include "g_globals.h"

static s32 func_025DD4C4()
{
    PAINTSPLASH_FUNC(0x025DD4C4, s32);
    if ((s32)g_100B5EB2.get() != 0 && (s32)g_100B5F2C.get() != 0 && gabi::call<s32>(0x025A4438) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x025DD4C4, func_025DD4C4);
