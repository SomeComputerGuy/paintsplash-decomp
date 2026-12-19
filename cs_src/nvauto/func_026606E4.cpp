#include "paintsplash.h"
#include "g_globals.h"

static void func_026606E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026606E4, void, arg0, arg1);
    gabi::call<s32>(0x02633A30, arg0 + 8, (s32)g_100B6204.get(), 0x100950E0, arg1, (s32)g_10092A74.get(), 0, 1, -1, g_100950D4.get());
    gabi::call<s32>(0x02631F64, arg0 + 8, 0x100950D8, 0, 0, 0);
}

VERIFY(0x026606E4, func_026606E4);
