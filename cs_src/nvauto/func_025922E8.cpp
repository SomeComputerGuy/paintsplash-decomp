#include "paintsplash.h"
#include "g_globals.h"

static void func_025922E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025922E8, void, arg0);
    gabi::call<s32>(0x0235E064, gabi::load<s32>(gabi::call<s32>(0x02658D0C, gabi::call<s32>(0x0265E8E0)) + 0x188), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025922E8, func_025922E8);
