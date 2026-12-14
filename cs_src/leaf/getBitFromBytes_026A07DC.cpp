#include "paintsplash.h"

static u32 getBitFromBytes_026A07DC(const u8* data, u32 count, u32 bitIndex)
{
    PAINTSPLASH_FUNC(0x026A07DC, u32, data, count, bitIndex);
    u32 byteIndex = bitIndex >> 3;
    if (byteIndex >= count)
        return 0;
    u32 byteValue = (u32)gabi::load<u8>(gabi::ea(data) + byteIndex);
    return (byteValue >> (bitIndex & 7u)) & 1u;
}

VERIFY(0x026A07DC, getBitFromBytes_026A07DC);
