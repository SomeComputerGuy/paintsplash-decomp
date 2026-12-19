#include "paintsplash.h"
#include "g_globals.h"

static void func_02341DB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02341DB0, void, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x02746684, arg0 + 0x100, arg1);
    if (arg2 != 0) {
        gabi::store<s32>(arg3, gabi::call<s32>(0x0233E21C, (s32)g_100B5EE4.get(), arg0 + 0x100));
    }
}

VERIFY(0x02341DB0, func_02341DB0);
