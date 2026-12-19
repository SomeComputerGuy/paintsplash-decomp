#include "paintsplash.h"
#include "g_globals.h"

static void func_02475650(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02475650, void, arg0);
    gabi::call<s32>(0x02212268, (s32)g_100B5F54.get(), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02475650, func_02475650);
