#include "paintsplash.h"

static void copyGlobalVector_025064E4(u32 self)
{
    PAINTSPLASH_FUNC(0x025064E4, void, self);
    u32 first = gabi::load<u32>(0x100B5EECu & 0xFFFFFFFCu);
    u32 second = gabi::load<u32>(first + 0x188u);
    u32 third = gabi::load<u32>(second + 4u);
    u32 node = gabi::load<u32>(third + 0x164u);
    for (u32 i = 0; i < 3; i++) {
        u32 offset = 4u * i;
        gabi::store<f32>(self + offset, gabi::load<f32>(node + 0x60u + offset));
    }
}

VERIFY(0x025064E4, copyGlobalVector_025064E4);
