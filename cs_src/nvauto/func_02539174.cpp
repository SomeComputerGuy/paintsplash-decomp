#include "paintsplash.h"
#include "g_globals.h"

static void func_02539174(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02539174, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x022AB168, gabi::call<s32>(0x0226DBCC, arg0));
}

VERIFY(0x02539174, func_02539174);
