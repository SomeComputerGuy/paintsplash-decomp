#include "paintsplash.h"

static f32 func_02506560()
{
    PAINTSPLASH_FUNC(0x02506560, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x160) + 0x18);
}

VERIFY(0x02506560, func_02506560);
