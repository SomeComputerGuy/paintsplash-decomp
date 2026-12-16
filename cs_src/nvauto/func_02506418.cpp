#include "paintsplash.h"

static f32 func_02506418()
{
    PAINTSPLASH_FUNC(0x02506418, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x164) + 0x28);
}

VERIFY(0x02506418, func_02506418);
