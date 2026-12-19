#include "paintsplash.h"
#include "g_globals.h"

static void func_02551C90(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02551C90, void, farg0);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 8) + 0x5C));
    if (temp_r12 != 0u) {
        gabi::store<f32>(temp_r12 + 0xA4, farg0);
    }
}

VERIFY(0x02551C90, func_02551C90);
