#include "paintsplash.h"
#include "g_globals.h"

static void func_0247AF0C()
{
    PAINTSPLASH_FUNC(0x0247AF0C, void);
    gabi::call<s32>(0x025A3174, 0x1004EE8C, g_1004EE88.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0247AF0C, func_0247AF0C);
