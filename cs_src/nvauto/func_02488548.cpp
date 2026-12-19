#include "paintsplash.h"
#include "g_globals.h"

static void func_02488548()
{
    PAINTSPLASH_FUNC(0x02488548, void);
    gabi::call<s32>(0x0212E410);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02488548, func_02488548);
