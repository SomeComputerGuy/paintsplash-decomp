#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static u32 writeRegisterMasked02706368(u32 value)
{
    PAINTSPLASH_FUNC(0x02706368, u32, value);
    u32 current = g_1018CC74.get();
    if (value == 0) {
        return current;
    }
    u32 byte = (value >> 24) & 0xFFu;
    u32 field = (byte >> 4) & 0xFu;
    u32 masked = (byte & (field | 0x03FFFFF0u)) & 0xFC0000FFu;
    u32 merged = (current & ~field) | masked;
    gabi::store<u32>(0x1018CC74u, merged);
    gabi::call<void>(0x02706338);
    gabi::call<void>(0xC0004810u, 6u, 0xCu, merged);
    gabi::call<void>(0xC0004640u);
    return merged;
}

VERIFY(0x02706368, writeRegisterMasked02706368);
