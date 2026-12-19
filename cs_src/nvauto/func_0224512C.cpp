#include "paintsplash.h"
#include "g_globals.h"

static void func_0224512C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0224512C, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02322A2C, (s32)g_100B5EF0.get(), 0);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02244F6C, arg0, temp_r3);
    }
}

VERIFY(0x0224512C, func_0224512C);
