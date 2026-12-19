#include "paintsplash.h"
#include "g_globals.h"

static void func_02551E70(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02551E70, void, farg0);
    s32 temp_r3;

    temp_r3 = gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 8) + 0x5C));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02366D3C, temp_r3, farg0);
    }
}

VERIFY(0x02551E70, func_02551E70);
