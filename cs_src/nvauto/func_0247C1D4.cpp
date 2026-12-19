#include "paintsplash.h"
#include "g_globals.h"

static void func_0247C1D4()
{
    PAINTSPLASH_FUNC(0x0247C1D4, void);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x025C7A88, (s32)g_100B5F2C.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, temp_r31);
}

VERIFY(0x0247C1D4, func_0247C1D4);
