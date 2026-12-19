#include "paintsplash.h"
#include "g_globals.h"

static void runGlobalChecks_0265C200()
{
    PAINTSPLASH_FUNC(0x0265C200, void);
    u32 inner = gabi::load<u32>(g_100B5EEC.get() + 0xB0u);
    if (gabi::load<u8>(inner + 0x7849u) == 0) {
        gabi::call<void>(0x0212E3C8);
        gabi::call<void>(0x0212E3BC);
        gabi::call<void>(0x0212E41C);
    } else {
        gabi::call<void>(0x0212E3B0);
    }
}

VERIFY(0x0265C200, runGlobalChecks_0265C200);
