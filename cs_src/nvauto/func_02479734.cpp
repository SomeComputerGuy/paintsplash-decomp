#include "paintsplash.h"
#include "g_globals.h"

static void func_02479734(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02479734, void, arg0);
    gabi::call<s32>(0x025C7A20, (s32)g_100B5F2C.get(), gabi::call<s32>(0x0211E564, arg0));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02479734, func_02479734);
