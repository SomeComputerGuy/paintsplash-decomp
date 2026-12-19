#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02475CAC()
{
    PAINTSPLASH_FUNC(0x02475CAC, s32);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return gabi::load<s32>(g_100B5F54.get() + 0x408);
}

VERIFY(0x02475CAC, func_02475CAC);
