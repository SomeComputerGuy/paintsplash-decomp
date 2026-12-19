#include "paintsplash.h"
#include "g_globals.h"

static void func_0253A2B4(f32 farg0)
{
    PAINTSPLASH_FUNC(0x0253A2B4, void, farg0);
    gabi::call<s32>(0x022AB6F8, farg0, g_100735D0.get());
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0253A2B4, func_0253A2B4);
