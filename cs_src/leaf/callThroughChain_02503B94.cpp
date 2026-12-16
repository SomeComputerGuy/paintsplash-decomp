#include "paintsplash.h"

static u32 callThroughChain_02503B94(u32 self)
{
    PAINTSPLASH_FUNC(0x02503B94, u32, self);
    u32 first = gabi::load<u32>(0x100B5EECu & 0xFFFFFFFCu);
    u32 second = gabi::load<u32>(first + 0x188u);
    u32 third = gabi::load<u32>(second + 4u);
    u32 fourth = gabi::load<u32>(third + 0x1BCu);
    u32 node = gabi::load<u32>(fourth);
    u32 index = gabi::load<u32>(node + 0x19Cu); u32 base = gabi::load<u32>(node + 0x180u);
    u32 result = gabi::load<u32>(base + ((index << 2) & ~3u));
    return gabi::call<u32>(0x0223C8AC, result, self);
}

VERIFY(0x02503B94, callThroughChain_02503B94);
