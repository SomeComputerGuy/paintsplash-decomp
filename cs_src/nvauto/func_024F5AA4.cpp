#include "paintsplash.h"
#include "g_globals.h"

static void func_024F5AA4(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x024F5AA4, void, arg0, arg1, arg2, farg0, farg1);
    gabi::call<s32>(0x02136850, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0)), arg1, arg2, farg0, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024F5AA4, func_024F5AA4);
