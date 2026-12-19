#include "paintsplash.h"
#include "g_globals.h"

static void func_0258D0A4()
{
    PAINTSPLASH_FUNC(0x0258D0A4, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x026020D4);
}

VERIFY(0x0258D0A4, func_0258D0A4);
