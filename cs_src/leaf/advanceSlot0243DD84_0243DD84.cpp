#include "paintsplash.h"

struct SlotObject0243DD84 {
    u8 _pad0x0[0x28];
    be<u32> mBase0x28;
    be<u32> mCount0x2C;
};

PAINTSPLASH_OFFSET(SlotObject0243DD84, mBase0x28, 0x28);
PAINTSPLASH_OFFSET(SlotObject0243DD84, mCount0x2C, 0x2C);

static void advanceSlot0243DD84(SlotObject0243DD84* self)
{
    PAINTSPLASH_FUNC(0x0243DD84, void, self);
    u32 slot = self->mBase0x28 + (((u32)self->mCount0x2C << 5) & 0xFFFFFFE0u);
    gabi::call<void>(0x0243DD58, slot);
    self->mCount0x2C = (u32)self->mCount0x2C + 1u;
}

VERIFY(0x0243DD84, advanceSlot0243DD84);
