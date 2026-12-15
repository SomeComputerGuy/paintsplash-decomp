#include "paintsplash.h"

static void clearFieldAndMaybeCall_025CB5DC(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x025CB5DC, void, self, arg);
    if (self == 0u) {
        return;
    }
    u32 field = gabi::load<u32>(self + 8u);
    gabi::store<u32>(self + 0xCu, 0x100880A4u);
    if (field != 0u) {
        gabi::call<u32>(0x024140A0u, field);
        gabi::store<u32>(self + 8u, 0u);
    }
    if ((arg & 1u) != 0u) {
        gabi::call<u32>(0x0241406Cu, self);
    }
}

VERIFY(0x025CB5DC, clearFieldAndMaybeCall_025CB5DC);
