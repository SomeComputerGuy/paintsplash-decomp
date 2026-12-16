#include "paintsplash.h"

static void copyBlocks_02242278(u32 dest, u32 src)
{
    PAINTSPLASH_FUNC(0x02242278, void, dest, src);
    u32 saved = gabi::load<u32>(dest + 4u);
    for (u32 i = 0; i < 0x355u; ++i)
        gabi::store<u32>(dest + i * 4u, gabi::load<u32>(src + i * 4u));
    u32 secondSrc = (gabi::store<u32>(dest + 4u, saved), gabi::load<u32>(src + 4u));
    for (u32 i = 0; i < 52u; ++i)
        gabi::store<u32>(saved + i * 4u, gabi::load<u32>(secondSrc + i * 4u));
}

VERIFY(0x02242278, copyBlocks_02242278);
