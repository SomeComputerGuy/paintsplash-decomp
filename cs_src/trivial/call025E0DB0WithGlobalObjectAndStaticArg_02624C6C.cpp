#include "paintsplash.h"
#include "g_globals.h"

static void call025E0DB0WithGlobalObjectAndStaticArg_02624C6C()
{
    PAINTSPLASH_FUNC(0x02624C6C, void);
    gabi::call<void>(0x025E0DB0, g_100B5EC4.get(), 0x100914A8u);
}

VERIFY(0x02624C6C, call025E0DB0WithGlobalObjectAndStaticArg_02624C6C);
