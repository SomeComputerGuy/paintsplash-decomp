#include "paintsplash.h"
#include "g_globals.h"

static u32 callGlobalWithSelfAndArg(u32 self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02571C48, u32, self, arg2);
    u32 obj = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
    return gabi::call<u32>(0x02571B38u, g_100B5EDC.get(), self, arg2);
}

VERIFY(0x02571C48, callGlobalWithSelfAndArg);
