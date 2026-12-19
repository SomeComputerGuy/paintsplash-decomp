#include "paintsplash.h"
#include "g_globals.h"

static void func_024F95E4(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x024F95E4, void, arg0, farg0, farg1, farg2);
    gabi::call<s32>(0x0213B718, gabi::call<s32>(0x021B5718, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0))), farg0, farg1, farg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024F95E4, func_024F95E4);
