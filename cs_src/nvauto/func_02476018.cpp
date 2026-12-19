#include "paintsplash.h"
#include "g_globals.h"

static void func_02476018()
{
    PAINTSPLASH_FUNC(0x02476018, void);
    gabi::call<s32>(0x0221260C, (s32)g_100B5F54.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02476018, func_02476018);
