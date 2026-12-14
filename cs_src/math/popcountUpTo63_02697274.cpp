#include "paintsplash.h"

static u32 popcountUpTo63_02697274(u32 value)
{
    PAINTSPLASH_FUNC(0x02697274, u32, value);
    value = value - ((value >> 1) & 0x55555555u);
    value = (value & 0x33333333u) + ((value >> 2) & 0x33333333u);
    value = (value + (value >> 4)) & 0x0F0F0F0Fu;
    u32 widened = value + (value >> 8);
    value = widened + (widened >> 16);
    return value & 0x3Fu;
}

VERIFY(0x02697274, popcountUpTo63_02697274);
