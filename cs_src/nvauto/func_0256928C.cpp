#include "paintsplash.h"
#include "g_globals.h"

static void func_0256928C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0256928C, void, arg0, arg1);
    gabi::call<s32>(0x02265F6C, gabi::call<s32>(0x0226DBCC, arg0), arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0256928C, func_0256928C);
