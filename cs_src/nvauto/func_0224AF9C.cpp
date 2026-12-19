#include "paintsplash.h"
#include "g_globals.h"

static void func_0224AF9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0224AF9C, void, arg0, arg1);
    gabi::store<s8>(arg1 + 0x118, (s8)1);
    gabi::call<s32>(0x02247598, arg0, arg1);
    gabi::call<s32>(0x0231E9DC, gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get()), 0x10028EFC, 1);
}

VERIFY(0x0224AF9C, func_0224AF9C);
