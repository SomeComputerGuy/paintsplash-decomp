#include "paintsplash.h"

struct SlotManager020B3FA8 {
    u8 _pad0x40[0x40];
    gptr<u32> mSlots;
    be<u32> mCount;
};

struct SlotCursor020B3FA8 {
    gptr<SlotManager020B3FA8> mManager;
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(SlotManager020B3FA8, mSlots, 0x40);
PAINTSPLASH_OFFSET(SlotManager020B3FA8, mCount, 0x44);
PAINTSPLASH_OFFSET(SlotCursor020B3FA8, mManager, 0x00);
PAINTSPLASH_OFFSET(SlotCursor020B3FA8, mIndex, 0x04);

static void advanceToFilledSlot020B3FA8(SlotCursor020B3FA8* self)
{
    PAINTSPLASH_FUNC(0x020B3FA8, void, self);
    u32 count = self->mManager.get()->mCount;
    for (;;) { u32 index = ++self->mIndex; if (index >= count) return; u32 slots = gabi::ea(self->mManager.get()->mSlots.get()); if (gabi::load<u32>(slots + (index << 2)) != 0) return; }
}

VERIFY(0x020B3FA8, advanceToFilledSlot020B3FA8);
