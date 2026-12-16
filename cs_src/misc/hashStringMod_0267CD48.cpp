#include "paintsplash.h"

static u32 hashStringMod_0267CD48(u8* text, u32 divisor)
{
    PAINTSPLASH_FUNC(0x0267CD48, u32, text, divisor);
    u32 hash = 0u, index = 0u;
    while (true) {
        u32 byte = gabi::load<u8>(gabi::ea(text) + index);
        if (byte == 0u) {
            break;
        }
        hash = hash * 0x492u + byte;
        ++index;
    }
    if (divisor == 0u) {
        return hash;
    }
    return hash % divisor;
}

VERIFY(0x0267CD48, hashStringMod_0267CD48);
