#include "paintsplash.h"
#include "g_globals.h"

static void func_025918CC(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025918CC, void, farg0);
    gabi::call<s32>(0x02659020, gabi::call<s32>(0x0265E8E0), 0, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x025918CC, func_025918CC);
