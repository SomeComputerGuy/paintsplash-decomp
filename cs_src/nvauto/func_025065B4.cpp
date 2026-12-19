#include "paintsplash.h"
#include "g_globals.h"

static f32 func_025065B4()
{
    PAINTSPLASH_FUNC(0x025065B4, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(g_100B5EEC.get() + 0x188) + 4) + 0x160) + 4);
}

VERIFY(0x025065B4, func_025065B4);
