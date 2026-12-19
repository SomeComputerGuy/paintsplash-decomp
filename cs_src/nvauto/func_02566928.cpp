#include "paintsplash.h"
#include "g_globals.h"

static void func_02566928(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02566928, void, arg0);
    gabi::store<s8>(gabi::call<s32>(0x0226DBCC, arg0) + 0xC18, (s8)1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02566928, func_02566928);
