#include "paintsplash.h"
#include "g_globals.h"

static void call025E0DB0WithGlobalArgs_0262BEAC()
{
    PAINTSPLASH_FUNC(0x0262BEAC, void);
    gabi::call<void>(0x025E0DB0, g_100B5EC4.get(), 0x10092448u);
}

VERIFY(0x0262BEAC, call025E0DB0WithGlobalArgs_0262BEAC);
