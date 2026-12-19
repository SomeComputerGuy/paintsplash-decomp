#include "paintsplash.h"
#include "g_globals.h"

static void func_02592634(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02592634, void, arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x02642C78, arg1));
}

VERIFY(0x02592634, func_02592634);
