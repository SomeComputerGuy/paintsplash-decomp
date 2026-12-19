#include "paintsplash.h"
#include "g_globals.h"

static void func_02573FB8()
{
    PAINTSPLASH_FUNC(0x02573FB8, void);
    gabi::store<s8>(g_100B5F20.get() + 0x921C, (s8)1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02573FB8, func_02573FB8);
