#include "paintsplash.h"

static u32 testBit02221F04(u8* base, s32 index)
{
    PAINTSPLASH_FUNC(0x02221F04, u32, base, index);
    while (index >= 20000) index -= 20000;
    s32 wordIndex = index / 32;
    u32 byteOffset = ((u32)wordIndex << 2) & ~3u;
    u32 aligned = (((u32)index >> 31) * 31u + (u32)index) & 0xFFFFFFE0u;
    u32 bitPosition = (u32)index - aligned;
    u32 bit = (bitPosition & 0x20) != 0 ? 0u : (1u << (bitPosition & 31u));
    u32 word = *gabi::at<be<u32>>(gabi::ea(base) + byteOffset + 0x0F18);
    return (word & bit) != 0 ? 1u : 0u;
}

VERIFY(0x02221F04, testBit02221F04);
