#include "paintsplash.h"
#include "g_globals.h"

static void func_022969A4()
{
    PAINTSPLASH_FUNC(0x022969A4, void);
    gabi::call<s32>(0x02264810, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()), 7, 0x1002B7E8, 0x1002B7E0);
}

VERIFY(0x022969A4, func_022969A4);
