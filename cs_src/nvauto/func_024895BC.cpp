#include "paintsplash.h"
#include "g_globals.h"

static void func_024895BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024895BC, void, arg0);
    gabi::store<s8>(g_100B5F40.get() + 0x46, (s8)arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024895BC, func_024895BC);
