#include "paintsplash.h"
#include "g_globals.h"

static void func_0257D3B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257D3B8, void, arg0);
    gabi::call<s32>(0x023225C4, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()), 0x40, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0257D3B8, func_0257D3B8);
