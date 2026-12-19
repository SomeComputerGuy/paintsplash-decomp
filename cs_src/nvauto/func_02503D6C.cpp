#include "paintsplash.h"
#include "g_globals.h"

static void func_02503D6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02503D6C, void, arg0);
    s32 temp_r3;
    s32 var_r4;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    temp_r3 = gabi::call<s32>(0x02242B20, gabi::load<s32>(gabi::load<s32>(gabi::load<s32>(temp_r12 + 0x19C) * 4 + gabi::load<s32>(temp_r12 + 0x180)) + 0x37C));
    var_r4 = 0x10069566;
    if (temp_r3 != 0) {
        var_r4 = temp_r3;
    }
    gabi::call<s32>(0x0211E278, arg0, var_r4);
}

VERIFY(0x02503D6C, func_02503D6C);
