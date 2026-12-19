#include "paintsplash.h"
#include "g_globals.h"

static void func_0257D8AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257D8AC, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02322580, arg0, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()));
}

VERIFY(0x0257D8AC, func_0257D8AC);
