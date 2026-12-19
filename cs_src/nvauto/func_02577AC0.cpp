#include "paintsplash.h"
#include "g_globals.h"

static void func_02577AC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02577AC0, void, arg0);
    gabi::call<s32>(0x02318194, (s32)g_100B5F08.get(), gabi::call<s32>(0x0226DBCC, arg0));
    gabi::call<s32>(0x0231876C, (s32)g_100B5F08.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02577AC0, func_02577AC0);
