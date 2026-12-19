#include "paintsplash.h"
#include "g_globals.h"

static void func_02592EF0()
{
    PAINTSPLASH_FUNC(0x02592EF0, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02666A9C, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28));
}

VERIFY(0x02592EF0, func_02592EF0);
