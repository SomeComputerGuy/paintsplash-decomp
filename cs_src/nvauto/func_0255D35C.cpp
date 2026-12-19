#include "paintsplash.h"
#include "g_globals.h"

static void func_0255D35C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0255D35C, void, arg0, arg1, arg2);
    gabi::call<s32>(0x022DB7B0, gabi::call<s32>(0x0226DBCC, arg0), arg1, arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0255D35C, func_0255D35C);
