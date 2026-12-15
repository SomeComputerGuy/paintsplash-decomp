#include "paintsplash.h"

struct SlotManager02049A6C {
    u8 _pad0x40[0x40];
    gptr<u32> mSlots;
    be<u32> mCount;
};

struct SlotCursor02049A6C {
    gptr<SlotManager02049A6C> mManager;
    be<u32> mIndex;
};

PAINTSPLASH_OFFSET(SlotManager02049A6C, mSlots, 0x40);
PAINTSPLASH_OFFSET(SlotManager02049A6C, mCount, 0x44);
PAINTSPLASH_OFFSET(SlotCursor02049A6C, mManager, 0x00);
PAINTSPLASH_OFFSET(SlotCursor02049A6C, mIndex, 0x04);

static void advanceToFilledSlot02049A6C(SlotCursor02049A6C* self)
{
    PAINTSPLASH_FUNC(0x02049A6C, void, self);
    u32 count = self->mManager.get()->mCount;
    for (;;) { u32 index = ++self->mIndex; if (index >= count) return; u32 slots = gabi::ea(self->mManager.get()->mSlots.get()); if (gabi::load<u32>(slots + (index << 2)) != 0) return; }
}

VERIFY(0x02049A6C, advanceToFilledSlot02049A6C);
