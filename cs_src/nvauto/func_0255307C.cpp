#include "paintsplash.h"
#include "g_globals.h"

static void func_0255307C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0255307C, void, arg0);
    gabi::call<s32>(0x022CB934, (s32)g_100B5EF8.get(), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0255307C, func_0255307C);
