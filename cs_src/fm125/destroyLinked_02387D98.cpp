#include "paintsplash.h"

static void destroyLinked_02387D98(u32 self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02387D98, void, self, flags);
    if (self == 0u) {
        return;
    }
    while (true) {
        u32 head = gabi::load<u32>(gabi::load<u32>(self + 4u));
        if ((s32)head == 0) {
            break;
        }
        gabi::call<void>(0x02387CDC, self, head);
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02387D98, destroyLinked_02387D98);
