#include "paintsplash.h"
#include "g_globals.h"

static void call023FBC04WithGlobal_023E01A8(u32 unused, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x023E01A8, void, unused, arg4, arg5);
    (void)unused;
    if (arg4 == 0u) return;
    gabi::call<void>(0x023FBC04, g_100B59F8.get(), arg4, arg5);
}

VERIFY(0x023E01A8, call023FBC04WithGlobal_023E01A8);
