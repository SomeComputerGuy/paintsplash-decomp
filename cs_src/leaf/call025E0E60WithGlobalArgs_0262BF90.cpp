#include "paintsplash.h"
#include "g_globals.h"

static void call025E0E60WithGlobalArgs_0262BF90()
{
    PAINTSPLASH_FUNC(0x0262BF90, void);
    gabi::call<void>(0x025E0E60, g_100B5EC4.get(), 0x10092460u);
}

VERIFY(0x0262BF90, call025E0E60WithGlobalArgs_0262BF90);
