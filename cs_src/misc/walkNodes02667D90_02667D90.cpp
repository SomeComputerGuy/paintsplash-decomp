#include "paintsplash.h"

static void walkNodes02667D90_02667D90(u32 owner, u32 node)
{
    PAINTSPLASH_FUNC(0x02667D90, void, owner, node);
    if (gabi::load<u8>(node + 0x21u) != 0u) {
        return;
    }
    u32 previous = node;
    u32 current = node;
    while (true) {
        gabi::call<void>(0x02667D90, owner, gabi::load<u32>(current + 8u));
        u32 next = gabi::load<u32>(current);
        if (previous != 0u && previous + 0x10u != 0u) {
            gabi::call<void>(0x02667D48, previous + 0x10u);
        }
        gabi::call<void>(0x0241406C, previous);
        current = next;
        previous = next;
        if (gabi::load<u8>(current + 0x21u) != 0u) {
            return;
        }
    }
}

VERIFY(0x02667D90, walkNodes02667D90_02667D90);
