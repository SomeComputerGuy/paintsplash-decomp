#include "paintsplash.h"

struct Slot0267F2DC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Object0267F2DC {
    u8 _pad0x195D4[0x195D4];
    Slot0267F2DC mSlot;
};

PAINTSPLASH_OFFSET(Object0267F2DC, mSlot, 0x195D4);
PAINTSPLASH_OFFSET(Slot0267F2DC, mField0xC, 0xC);

static u32 initSlotAfterLargeOffset_0267F2DC(Object0267F2DC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0267F2DC, u32, self, value);
    self->mSlot.mField0x0 = 0; self->mSlot.mField0x8 = 0; self->mSlot.mField0xC = value; self->mSlot.mField0x4 = 0; return 0;
}

VERIFY(0x0267F2DC, initSlotAfterLargeOffset_0267F2DC);
