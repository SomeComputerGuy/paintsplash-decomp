#include "paintsplash.h"

static f32 func_025064C8()
{
    PAINTSPLASH_FUNC(0x025064C8, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x164) + 0x5C);
}

VERIFY(0x025064C8, func_025064C8);
