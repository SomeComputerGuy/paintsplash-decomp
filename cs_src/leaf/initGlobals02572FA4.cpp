#include "paintsplash.h"
#include "g_globals.h"

static void initGlobals02572FA4()
{
    PAINTSPLASH_FUNC(0x02572FA4, void);
    gabi::call<void>(0x023020B4, g_100B5F20.get());
    u32 obj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
}

VERIFY(0x02572FA4, initGlobals02572FA4);
