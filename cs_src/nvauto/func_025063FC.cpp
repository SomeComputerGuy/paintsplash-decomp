#include "paintsplash.h"
#include "g_globals.h"

static f32 func_025063FC()
{
    PAINTSPLASH_FUNC(0x025063FC, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x164) + 0x24);
}

VERIFY(0x025063FC, func_025063FC);
