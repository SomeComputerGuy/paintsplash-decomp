#include "paintsplash.h"

static u32 bytesEqualUpTo12_023C0334(u8* first, u8* second)
{
    PAINTSPLASH_FUNC(0x023C0334, u32, first, second);
    u32 firstEa = gabi::ea(first), secondEa = gabi::ea(second);
    for (u32 i = 0; i != 12u; i++) {
        u32 firstByte = gabi::load<u8>(firstEa + i), secondByte = gabi::load<u8>(secondEa + i);
        if (firstByte != secondByte) return 0u;
        if (firstByte == 0) return 1u;
    }
    return 1u;
}

VERIFY(0x023C0334, bytesEqualUpTo12_023C0334);
