#include "paintsplash.h"

static f32 func_025063FC()
{
    PAINTSPLASH_FUNC(0x025063FC, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x164) + 0x24);
}

VERIFY(0x025063FC, func_025063FC);
