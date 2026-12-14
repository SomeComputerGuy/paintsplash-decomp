#include "paintsplash.h"

static u32 floatBits02053944(f32 value)
{
    PAINTSPLASH_FUNC(0x02053944, u32, value);
    return gabi::f32_bits(value);
}

VERIFY(0x02053944, floatBits02053944);
