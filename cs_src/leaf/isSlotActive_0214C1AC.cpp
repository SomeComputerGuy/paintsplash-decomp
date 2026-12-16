#include "paintsplash.h"

struct Slot0214C1AC {
    u8 _pad0x20[0x20];
    be<s32> mField0x20;
    be<u8> mField0x24;
    be<u8> mField0x25;
    u8 _pad0x26[0x02];
};

struct SlotTable0214C1AC {
    u8 _pad0x02[0x02];
    be<u8> mField0x02;
    u8 _pad0x03[0x2F0 - 0x03];
    Slot0214C1AC mSlots[1];
};

PAINTSPLASH_OFFSET(Slot0214C1AC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Slot0214C1AC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(SlotTable0214C1AC, mField0x02, 0x02);
PAINTSPLASH_OFFSET(SlotTable0214C1AC, mSlots, 0x2F0);

static u32 isSlotActive_0214C1AC(const SlotTable0214C1AC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0214C1AC, u32, self, index);
    if (self->mField0x02 == 0)
        return 0;
    const Slot0214C1AC* slot = gabi::at<const Slot0214C1AC>(gabi::ea(self) + 0x2F0u + index * 0x28u);
    if (slot->mField0x24 == 0)
        return 0;
    if (slot->mField0x25 == 0)
        return 0;
    return slot->mField0x20 == 2 ? 1u : 0u;
}

VERIFY(0x0214C1AC, isSlotActive_0214C1AC);
