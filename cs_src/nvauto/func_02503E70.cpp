#include "paintsplash.h"
#include "g_globals.h"

static void func_02503E70(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02503E70, void, arg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x1BC));
    gabi::store<s8>(gabi::load<s32>(gabi::load<s32>(temp_r12 + 0x19C) * 4 + gabi::load<s32>(temp_r12 + 0x180)) + 0x201, (s8)arg0);
}

VERIFY(0x02503E70, func_02503E70);
