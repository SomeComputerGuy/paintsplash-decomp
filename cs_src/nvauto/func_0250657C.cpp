#include "paintsplash.h"

static f32 func_0250657C()
{
    PAINTSPLASH_FUNC(0x0250657C, f32);
    return gabi::load<f32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 4) + 0x160) + 0x1C);
}

VERIFY(0x0250657C, func_0250657C);
