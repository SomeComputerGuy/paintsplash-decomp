#include "paintsplash.h"
#include "g_globals.h"

static void func_02608174(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02608174, void, arg0);
    gabi::call<s32>(0x0262FC28, arg0 + 0x10, gabi::load<s32>(g_100B5F78.get()), gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1008DAF8), 0x1008DB04);
    gabi::call<s32>(0x026300E0, arg0 + 0x10);
    gabi::call<s32>(0x02631A74, arg0 + 0x10);
}

VERIFY(0x02608174, func_02608174);
