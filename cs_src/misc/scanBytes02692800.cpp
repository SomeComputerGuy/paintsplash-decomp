#include "paintsplash.h"

static s32 scanBytes02692800(u32 base, u32 key)
{
    PAINTSPLASH_FUNC(0x02692800, s32, base, key);
    s32 value = 0;
    do {
        u32 ptr = gabi::call<u32>(0x02696338, key, 1u);
        value = (s8)gabi::load<u8>(base + ((u32)value << 1) + ptr);
    } while (value >= 0);
    return value + 0x40;
}

VERIFY(0x02692800, scanBytes02692800);
