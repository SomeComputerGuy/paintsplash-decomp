#include "paintsplash.h"

static u32 rotateLeft32(u32 value, u32 count)
{
    return (value << count) | (value >> (32u - count));
}

static u32 encodeAndStoreTail_026E0E70(u32 dest, u32 floatSrc, u32 src)
{
    PAINTSPLASH_FUNC(0x026E0E70, u32, dest, floatSrc, src);
    u32 mixed = src ^ 2u;
    u32 leadingZeros = mixed != 0u ? (u32)__builtin_clz(mixed) : 32u;
    u32 encoded = rotateLeft32(leadingZeros, 27u) & 0x07FFFFFFu;
    return gabi::call<u32>(0x026E0E08, dest, dest + 0x18u, floatSrc + 8u, encoded);
}

VERIFY(0x026E0E70, encodeAndStoreTail_026E0E70);
