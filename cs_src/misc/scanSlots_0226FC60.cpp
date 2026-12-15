#include "paintsplash.h"

struct Slot0226FC60 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Slot0226FC60, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Slot0226FC60, mField0x4, 0x4);

static u32 scanSlots_0226FC60(Slot0226FC60* self)
{
    PAINTSPLASH_FUNC(0x0226FC60, u32, self);
    u32 cursor = gabi::ea(self);
    u32 remaining = 16u;
    while (true) {
        Slot0226FC60* slot = gabi::at<Slot0226FC60>(cursor);
        if (gabi::call<u32>(0x0226EE98u, slot) != 0 && gabi::call<u32>(0x0226EE24u, slot) == 0) return 0; remaining -= 1u; cursor += 8u; if (remaining == 0) return 1u;
    }
}

VERIFY(0x0226FC60, scanSlots_0226FC60);
