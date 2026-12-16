#include "paintsplash.h"

struct Dest020FCA44 {
    be<u8> mBytes[4];
};

static u32 encodeValue_020FCA44(u32 value, Dest020FCA44* dest)
{
    PAINTSPLASH_FUNC(0x020FCA44, u32, value, dest);
    if (value < 0x10000u) {
        dest->mBytes[1] = (u8)value; dest->mBytes[0] = (u8)(value >> 8);
        return 2;
    }
    u32 reduced = value - 0x10000u;
    u32 first = 0xDC00u + (reduced & 0x3FFu); u32 second = 0xD800u + ((reduced >> 10) & 0x3FFu); dest->mBytes[3] = (u8)first; dest->mBytes[1] = (u8)second; dest->mBytes[0] = (u8)(second >> 8); dest->mBytes[2] = (u8)(first >> 8);
    return 4;
}

VERIFY(0x020FCA44, encodeValue_020FCA44);
