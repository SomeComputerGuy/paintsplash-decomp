#include "paintsplash.h"
#include "g_globals.h"

static void func_02544D88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02544D88, void, arg0);
    gabi::call<s32>(0x023FEC08, (s32)g_100B5EE8.get() + 0x140, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02544D88, func_02544D88);
