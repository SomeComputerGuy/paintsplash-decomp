#include "paintsplash.h"
#include "g_globals.h"

static void func_0247B9AC()
{
    PAINTSPLASH_FUNC(0x0247B9AC, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0247B9AC, func_0247B9AC);
