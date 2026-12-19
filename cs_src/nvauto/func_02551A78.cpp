#include "paintsplash.h"
#include "g_globals.h"

static void func_02551A78(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02551A78, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 8) + 0x5C));
    if (temp_r12 != 0u) {
        gabi::store<s32>(temp_r12 + 0x3C, arg0);
    }
}

VERIFY(0x02551A78, func_02551A78);
