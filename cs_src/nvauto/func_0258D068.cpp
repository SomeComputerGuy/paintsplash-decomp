#include "paintsplash.h"
#include "g_globals.h"

static void func_0258D068()
{
    PAINTSPLASH_FUNC(0x0258D068, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02602148);
}

VERIFY(0x0258D068, func_0258D068);
