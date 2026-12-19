#include "paintsplash.h"
#include "g_globals.h"

static void func_0245AE34()
{
    PAINTSPLASH_FUNC(0x0245AE34, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 3);
}

VERIFY(0x0245AE34, func_0245AE34);
