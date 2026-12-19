#include "paintsplash.h"
#include "g_globals.h"

static void func_02482510(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02482510, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x02221764, (s32)g_100B5F58.get(), gabi::call<s32>(0x0211E564, arg0));
}

VERIFY(0x02482510, func_02482510);
