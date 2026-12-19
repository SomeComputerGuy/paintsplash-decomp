#include "paintsplash.h"
#include "g_globals.h"

static void func_022B002C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B002C, void, arg0);
    s32 temp_r3;

    gabi::call<s32>(0x022AFBE4, arg0);
    gabi::call<s32>(0x022AFF84, arg0, arg0);
    temp_r3 = gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 8) + 0x5C));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02366BF4, temp_r3, g_1002E348.get());
    }
}

VERIFY(0x022B002C, func_022B002C);
