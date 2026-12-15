#include "paintsplash.h"

static u32 lookupNestedField02166C58(u32 self)
{
    PAINTSPLASH_FUNC(0x02166C58, u32, self);
    if (gabi::call<u32>(0x02166C48, self) == 0u) return self + 0x78u;
    u32 rawOffset = gabi::load<u32>(self + 0x58CCu) + 3u;
    u32 firstOffset = ((rawOffset << 2) | (rawOffset >> 30)) & 0xFFFFFFFCu;
    u32 field0x40 = gabi::load<u32>(self + firstOffset + 0x40u);
    if (gabi::call<u32>(0x0216684C, self, field0x40) == 0u) return self + 0x78u;
    return gabi::call<u32>(0x02134AD0, gabi::load<u32>(self + (((field0x40 << 2) | (field0x40 >> 30)) & 0xFFFFFFFCu) + 0x18u));
}

VERIFY(0x02166C58, lookupNestedField02166C58);
