#include "paintsplash.h"

struct SlotManager0204AB94 {
    u8 _pad0x40[0x40];
    gptr<u32> mSlots;
    be<u32> mCount;
};

struct SlotCursor0204AB94 {
    gptr<SlotManager0204AB94> mManager;
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(SlotManager0204AB94, mSlots, 0x40);
PAINTSPLASH_OFFSET(SlotManager0204AB94, mCount, 0x44);
PAINTSPLASH_OFFSET(SlotCursor0204AB94, mManager, 0x00);
PAINTSPLASH_OFFSET(SlotCursor0204AB94, mIndex, 0x04);

static void retreatToFilledSlot0204AB94(SlotCursor0204AB94* self)
{
    PAINTSPLASH_FUNC(0x0204AB94, void, self);
    u32 count = self->mManager.get()->mCount;
    for (;;) { u32 index = --self->mIndex; if (index >= count) return; u32 slots = gabi::ea(self->mManager.get()->mSlots.get()); if (gabi::load<u32>(slots + (index << 2)) != 0) return; }
}

VERIFY(0x0204AB94, retreatToFilledSlot0204AB94);
