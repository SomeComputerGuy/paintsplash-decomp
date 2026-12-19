#include "paintsplash.h"
#include "g_globals.h"

static void func_022B0194(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B0194, void, arg0);
    f32 temp_f2;
    s32 temp_r3;

    gabi::call<s32>(0x022AFBE4, arg0);
    gabi::call<s32>(0x022B0094, arg0, arg0);
    temp_r3 = gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 8) + 0x5C));
    if (temp_r3 != 0) {
        temp_f2 = g_1002E354.get();
        gabi::call<s32>(0x023675CC, temp_r3, temp_f2, temp_f2, temp_f2, g_1002E348.get());
    }
}

VERIFY(0x022B0194, func_022B0194);
