#include "paintsplash.h"
#include "g_globals.h"

static void func_02460F3C()
{
    PAINTSPLASH_FUNC(0x02460F3C, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02460F3C, func_02460F3C);
