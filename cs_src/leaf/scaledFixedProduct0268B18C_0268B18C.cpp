#include "paintsplash.h"

static s32 scaledFixedProduct0268B18C(s32 first, s32 second, s32 scale)
{
    PAINTSPLASH_FUNC(0x0268B18C, s32, first, second, scale);
    u32 rotated = ((u32)scale << 9) & 0xFFFFFE00u;
    s32 factor = (s32)(s16)rotated;
    u32 product = (u32)factor * 0x6BCAu;
    u32 shifted = (product << 2) & 0xFFFFFFFCu;
    s32 multiplier = (s32)shifted >> 16;
    s32 base = (s32)(s16)((u32)first * (u32)second ^ (multiplier & 0u));
    u32 combined = (u32)base * (u32)multiplier;
    return (s32)combined >> 15;
}

VERIFY(0x0268B18C, scaledFixedProduct0268B18C);
