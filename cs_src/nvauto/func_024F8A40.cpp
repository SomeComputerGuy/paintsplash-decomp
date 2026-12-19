#include "paintsplash.h"
#include "g_globals.h"

static void func_024F8A40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024F8A40, void, arg0);
    gabi::call<s32>(0x0214527C, gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0))));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024F8A40, func_024F8A40);
