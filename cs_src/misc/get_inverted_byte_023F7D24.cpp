#include "paintsplash.h"

static u32 getInvertedByte_023F7D24(u8* base)
{
    PAINTSPLASH_FUNC(0x023F7D24, u32, base);
    u8* argument = gabi::at<u8>(gabi::ea(base) + 0x417618u);
    u32 result = gabi::call<u32>(0x024005AC, argument);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x023F7D24, getInvertedByte_023F7D24);
