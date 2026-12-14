#include "paintsplash.h"

static u32 bytesEqualUpTo11_023C049C(u8* first, u8* second)
{
    PAINTSPLASH_FUNC(0x023C049C, u32, first, second);
    u32 firstEa = gabi::ea(first), secondEa = gabi::ea(second), firstByte = 0u, diff = 0u;
    for (u32 i = 0u; i < 11u; i++) {
        firstByte = gabi::load<u8>(firstEa), firstEa += 1u; u32 secondByte = gabi::load<u8>(secondEa); secondEa += 1u; diff = firstByte - secondByte;
        if (diff != 0u || firstByte == 0u) break;
    }
    u32 leadingZeros = diff != 0u ? (u32)__builtin_clz(diff) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x023C049C, bytesEqualUpTo11_023C049C);
