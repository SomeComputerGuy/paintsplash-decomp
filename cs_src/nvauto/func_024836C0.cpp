#include "paintsplash.h"
#include "g_globals.h"

static void func_024836C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024836C0, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02223384, (s32)g_100B5F58.get(), gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x024836C0, func_024836C0);
