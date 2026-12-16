#include "paintsplash.h"

static u32 walkChain022BA81C(u32 self)
{
    PAINTSPLASH_FUNC(0x022BA81C, u32, self);
    u32 ptr = gabi::load<u32>(self + 0xAB010u);
    while (ptr != 0) {
        ptr = gabi::load<u32>(ptr + 0x288u);
    }
    return self;
}

VERIFY(0x022BA81C, walkChain022BA81C);
