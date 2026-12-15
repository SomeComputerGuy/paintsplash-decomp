#include "paintsplash.h"

static void scatterByteField_023FEC08(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x023FEC08, void, self, value);
    u32 listBase = self + 0x419934u, index = 0u;
    gabi::store<u8>(self + 0x419940u, (u8)value);
    while (index < gabi::load<u32>(listBase + 4u)) {
        u32 entry = gabi::load<u32>(listBase);
        gabi::store<u8>(entry + index * 0x380u + 0x2C8u, (u8)value);
        index += 1u;
    }
}

VERIFY(0x023FEC08, scatterByteField_023FEC08);
