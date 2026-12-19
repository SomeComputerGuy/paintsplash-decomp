#include "paintsplash.h"
#include "g_globals.h"

static void func_025401A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025401A0, void, arg0, arg1);
    gabi::call<s32>(0x025EED5C, gabi::call<s32>(0x025FDCD0), arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025401A0, func_025401A0);
