#include "paintsplash.h"
#include "g_globals.h"

static void func_02475950(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02475950, void, arg0);
    gabi::store<s8>(g_100B5F54.get() + 0xF0, (s8)arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02475950, func_02475950);
