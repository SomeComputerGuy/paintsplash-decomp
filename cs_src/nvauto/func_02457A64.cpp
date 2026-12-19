#include "paintsplash.h"
#include "g_globals.h"

static void func_02457A64(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02457A64, void, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x024579E0, farg0);
}

VERIFY(0x02457A64, func_02457A64);
