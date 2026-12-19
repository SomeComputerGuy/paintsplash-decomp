#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02551A14()
{
    PAINTSPLASH_FUNC(0x02551A14, s32);
    s32 var_r31;
    u32 temp_r11;

    temp_r11 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 8) + 0x5C));
    var_r31 = 0;
    if (temp_r11 != 0u) {
        var_r31 = gabi::load<s32>(temp_r11 + 0x3C);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return var_r31;
}

VERIFY(0x02551A14, func_02551A14);
