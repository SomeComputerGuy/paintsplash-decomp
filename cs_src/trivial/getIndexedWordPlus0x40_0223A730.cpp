#include "paintsplash.h"

static u32 getIndexedWordPlus0x40_0223A730(const void* base, u32 index)
{
    PAINTSPLASH_FUNC(0x0223A730, u32, base, index);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    return gabi::load<u32>(gabi::ea(base) + offset + 0x40u);
}

VERIFY(0x0223A730, getIndexedWordPlus0x40_0223A730);
