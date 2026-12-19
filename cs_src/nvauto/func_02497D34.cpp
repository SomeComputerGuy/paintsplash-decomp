#include "paintsplash.h"
#include "g_globals.h"

static void func_02497D34(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02497D34, void, arg0);
    gabi::call<s32>(0x0212C1EC, gabi::load<s32>(g_100B5F40.get() + 0x7C), 0, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02497D34, func_02497D34);
