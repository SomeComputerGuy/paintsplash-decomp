#include "paintsplash.h"

static u32 readU32BE_02221718(u8* data, u32 index)
{
    PAINTSPLASH_FUNC(0x02221718, u32, data, index);
    u32 base = gabi::ea(data);
    return (gabi::load<u8>(base + index) << 24) | (gabi::load<u8>(base + index + 1u) << 16) |
           (gabi::load<u8>(base + index + 2u) << 8) | gabi::load<u8>(base + index + 3u);
}

VERIFY(0x02221718, readU32BE_02221718);
