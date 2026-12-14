#include "paintsplash.h"

static void storeFloatAtIndex_0259F164(u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x0259F164, void, index, value);
    gabi::store<f32>(0x101638ECu + ((index << 2) & 0xFFFFFFFCu), value);
}

VERIFY(0x0259F164, storeFloatAtIndex_0259F164);
