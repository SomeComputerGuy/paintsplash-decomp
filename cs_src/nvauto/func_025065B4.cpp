#include "paintsplash.h"

static f32 func_025065B4()
{
    PAINTSPLASH_FUNC(0x025065B4, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x160) + 4);
}

VERIFY(0x025065B4, func_025065B4);
