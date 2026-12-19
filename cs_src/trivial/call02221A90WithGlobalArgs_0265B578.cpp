#include "paintsplash.h"
#include "g_globals.h"

static void call02221A90WithGlobalArgs_0265B578()
{
    PAINTSPLASH_FUNC(0x0265B578, void);
    gabi::call<void>(0x02221A90, g_100B5F58.get(), g_100B61FC.get());
}

VERIFY(0x0265B578, call02221A90WithGlobalArgs_0265B578);
