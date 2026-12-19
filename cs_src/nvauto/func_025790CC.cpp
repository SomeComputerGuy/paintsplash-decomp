#include "paintsplash.h"
#include "g_globals.h"

static void func_025790CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025790CC, void, arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02317750, arg0, gabi::call<s32>(0x0226DBCC, arg1));
}

VERIFY(0x025790CC, func_025790CC);
