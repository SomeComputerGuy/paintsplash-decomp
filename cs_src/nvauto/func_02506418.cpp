#include "paintsplash.h"
#include "g_globals.h"

static f32 func_02506418()
{
    PAINTSPLASH_FUNC(0x02506418, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x164) + 0x28);
}

VERIFY(0x02506418, func_02506418);
