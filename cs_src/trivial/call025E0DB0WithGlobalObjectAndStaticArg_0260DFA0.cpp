#include "paintsplash.h"
#include "g_globals.h"

static void call025E0DB0WithGlobalObjectAndStaticArg_0260DFA0()
{
    PAINTSPLASH_FUNC(0x0260DFA0, void);
    gabi::call<void>(0x025E0DB0, g_100B5EC4.get(), 0x1008ED10u);
}

VERIFY(0x0260DFA0, call025E0DB0WithGlobalObjectAndStaticArg_0260DFA0);
