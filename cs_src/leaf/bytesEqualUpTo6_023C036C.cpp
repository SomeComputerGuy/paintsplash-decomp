#include "paintsplash.h"

static u32 bytesEqualUpTo6_023C036C(u8* first, u8* second)
{
    PAINTSPLASH_FUNC(0x023C036C, u32, first, second);
    u32 firstEa = gabi::ea(first), secondEa = gabi::ea(second);
    for (u32 i = 0; i != 6u; i++) {
        u32 firstByte = gabi::load<u8>(firstEa + i), secondByte = gabi::load<u8>(secondEa + i);
        if (firstByte != secondByte) return 0u;
        if (firstByte == 0) return 1u;
    }
    return 1u;
}

VERIFY(0x023C036C, bytesEqualUpTo6_023C036C);
