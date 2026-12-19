#include "paintsplash.h"
#include "g_globals.h"

static void func_02544C00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02544C00, void, arg0);
    gabi::call<s32>(0x023E23EC, (s32)g_100B5EE8.get(), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02544C00, func_02544C00);
