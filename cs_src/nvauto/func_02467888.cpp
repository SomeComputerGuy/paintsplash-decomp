#include "paintsplash.h"
#include "g_globals.h"

static void func_02467888()
{
    PAINTSPLASH_FUNC(0x02467888, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x022353B4);
}

VERIFY(0x02467888, func_02467888);
