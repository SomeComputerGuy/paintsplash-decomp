#include "paintsplash.h"
#include "g_globals.h"

static void call025E0DB0WithGlobalObjectAndStaticArg_02611510()
{
    PAINTSPLASH_FUNC(0x02611510, void);
    gabi::call<void>(0x025E0DB0, g_100B5EC4.get(), 0x1008FA74u);
}

VERIFY(0x02611510, call025E0DB0WithGlobalObjectAndStaticArg_02611510);
