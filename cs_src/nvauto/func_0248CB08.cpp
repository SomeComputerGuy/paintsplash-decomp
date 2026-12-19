#include "paintsplash.h"
#include "g_globals.h"

static void func_0248CB08()
{
    PAINTSPLASH_FUNC(0x0248CB08, void);
    gabi::call<s32>(0x02130024, (s32)g_100B5F40.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0248CB08, func_0248CB08);
