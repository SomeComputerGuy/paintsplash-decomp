#include "paintsplash.h"
#include "g_globals.h"

static void func_025687E4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025687E4, void, arg0, arg1);
    gabi::call<s32>(0x022EBD54, gabi::call<s32>(0x0226DBCC, arg0), arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025687E4, func_025687E4);
