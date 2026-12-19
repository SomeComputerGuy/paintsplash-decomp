#include "paintsplash.h"
#include "g_globals.h"

static void func_02296A10()
{
    PAINTSPLASH_FUNC(0x02296A10, void);
    gabi::call<s32>(0x022648D0, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()), 7);
}

VERIFY(0x02296A10, func_02296A10);
