#include "paintsplash.h"

static f32 addRandom_0225797C(f32 value)
{
    PAINTSPLASH_FUNC(0x0225797C, f32, value);
    f32 random = gabi::call<f32>(0x0225C4FC);
    return gabi::fadds_ppc(random, value);
}

VERIFY(0x0225797C, addRandom_0225797C);
