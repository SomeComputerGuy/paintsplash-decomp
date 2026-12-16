#include "paintsplash.h"

static u32 resolveEntry021669C4(u32 self)
{
    PAINTSPLASH_FUNC(0x021669C4, u32, self);
    u32 firstOffset = (gabi::load<u32>(self + 0x70u) << 2) & 0xFFFFFFFCu;
    u32 secondIndex = gabi::load<u32>(self + firstOffset + 0x58u);
    u32 secondOffset = (secondIndex << 2) & 0xFFFFFFFCu;
    u32 argument = gabi::load<u32>(self + secondOffset + 0x40u);
    u32 result = gabi::call<u32>(0x0216684C, self, argument);
    if ((s32)result != 0) {
        u32 thirdOffset = (argument << 2) & 0xFFFFFFFCu;
        u32 value = gabi::load<u32>(self + thirdOffset + 0x18u);
        return gabi::call<u32>(0x02134AD0, value);
    }
    return gabi::call<u32>(0x02166864, self);
}

VERIFY(0x021669C4, resolveEntry021669C4);
