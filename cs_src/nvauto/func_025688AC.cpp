#include "paintsplash.h"
#include "g_globals.h"

static void func_025688AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025688AC, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0226DBCC, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0225472C, temp_r31 + 0xB70);
}

VERIFY(0x025688AC, func_025688AC);
