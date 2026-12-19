#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02475DE8()
{
    PAINTSPLASH_FUNC(0x02475DE8, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<s32>(g_100B5F54.get() + 0x410);
}

VERIFY(0x02475DE8, func_02475DE8);
