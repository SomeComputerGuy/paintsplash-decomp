#include "paintsplash.h"
#include "g_globals.h"

static void func_022969E4()
{
    PAINTSPLASH_FUNC(0x022969E4, void);
    gabi::call<s32>(0x02264944, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()));
}

VERIFY(0x022969E4, func_022969E4);
