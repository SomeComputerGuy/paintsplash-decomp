#include "paintsplash.h"
#include "g_globals.h"

static void func_0253912C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0253912C, void, arg0, arg1);
    gabi::call<s32>(0x022AB0E0, gabi::call<s32>(0x0226DBCC, arg0), arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0253912C, func_0253912C);
