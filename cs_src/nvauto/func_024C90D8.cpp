#include "paintsplash.h"
#include "g_globals.h"

static void func_024C90D8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C90D8, void, arg0);
    gabi::store<s8>(gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)) + 0x291C, (s8)0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024C90D8, func_024C90D8);
