#include "paintsplash.h"

static u32 readU16BE_02221800(u8* data, u32 index)
{
    PAINTSPLASH_FUNC(0x02221800, u32, data, index);
    u32 base = gabi::ea(data);
    return (gabi::load<u8>(base + index) << 8) | gabi::load<u8>(base + index + 1u);
}

VERIFY(0x02221800, readU16BE_02221800);
