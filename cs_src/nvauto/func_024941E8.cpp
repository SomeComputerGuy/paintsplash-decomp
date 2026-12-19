#include "paintsplash.h"
#include "g_globals.h"

static void func_024941E8()
{
    PAINTSPLASH_FUNC(0x024941E8, void);
    gabi::call<s32>(0x02121A80, gabi::load<s32>(g_100B5F40.get() + 0x88), 3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024941E8, func_024941E8);
