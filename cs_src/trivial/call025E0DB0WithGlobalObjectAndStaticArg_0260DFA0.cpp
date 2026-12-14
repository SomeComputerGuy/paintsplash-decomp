#include "paintsplash.h"

static void call025E0DB0WithGlobalObjectAndStaticArg_0260DFA0()
{
    PAINTSPLASH_FUNC(0x0260DFA0, void);
    gabi::call<void>(0x025E0DB0, gabi::load<u32>(0x100B5EC4u), 0x1008ED10u);
}

VERIFY(0x0260DFA0, call025E0DB0WithGlobalObjectAndStaticArg_0260DFA0);
