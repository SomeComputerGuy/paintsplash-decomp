#include "paintsplash.h"

static u32 compareNestedStrings_02661F48(u32 selfEa, u8* other)
{
    PAINTSPLASH_FUNC(0x02661F48, u32, selfEa, other);
    u32 innerEa = gabi::load<u32>(selfEa), firstEa = gabi::load<u32>(innerEa);
    u32 otherEa = gabi::ea(other);
    u32 firstByte = 0u, otherByte = 0u;
    for (;;) {
        firstByte = gabi::load<u8>(firstEa), firstEa += 1u, otherByte = gabi::load<u8>(otherEa),
        otherEa += 1u;
        if (firstByte != otherByte || firstByte == 0u) break;
    }
    u32 diff = firstByte - otherByte;
    u32 leadingZeros = diff != 0u ? (u32)__builtin_clz(diff) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02661F48, compareNestedStrings_02661F48);
