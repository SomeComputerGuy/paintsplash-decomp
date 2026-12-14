#include "paintsplash.h"

static void storeFloatAtComputedAddress_02704D3C(u32 base, u32 index, u32 offset, f32 value)
{
    PAINTSPLASH_FUNC(0x02704D3C, void, base, index, offset, value);
    u32 address = base + 0x60u + index * 0x50u + ((offset << 2) & 0xFFFFFFFCu);
    gabi::store<f32>(address + 0x44u, value);
}

VERIFY(0x02704D3C, storeFloatAtComputedAddress_02704D3C);
