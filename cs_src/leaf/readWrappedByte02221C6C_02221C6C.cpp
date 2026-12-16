#include "paintsplash.h"

static u32 readWrappedByte02221C6C(u32 base, u32 index)
{
    PAINTSPLASH_FUNC(0x02221C6C, u32, base, index);
    if ((s32)index >= 20000) {
        index %= 20000u;
    }
    u32 addr = base + 0xE18u + index;
    u32 value = ((u32)gabi::load<u8>(addr) << 24) | ((u32)gabi::load<u8>(addr + 1u) << 16) | ((u32)gabi::load<u8>(addr + 2u) << 8) | (u32)gabi::load<u8>(addr + 3u);
    return value;
}

VERIFY(0x02221C6C, readWrappedByte02221C6C);
