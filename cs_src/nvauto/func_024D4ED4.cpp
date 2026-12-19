#include "paintsplash.h"
#include "g_globals.h"

static void func_024D4ED4(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024D4ED4, void, arg0, farg0);
    gabi::call<s32>(0x021C5BF8, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)) + 0x210, 0, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024D4ED4, func_024D4ED4);
