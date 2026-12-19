#include "paintsplash.h"
#include "g_globals.h"

static void func_0247C198()
{
    PAINTSPLASH_FUNC(0x0247C198, void);
    gabi::call<s32>(0x025C7A80, (s32)g_100B5F2C.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0247C198, func_0247C198);
