#include "paintsplash.h"
#include "g_globals.h"

static void func_02573D94(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02573D94, void, arg0);
    gabi::store<s8>(gabi::load<u32>(g_100B5F20.get() + 4) + 0x94, (s8)arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02573D94, func_02573D94);
