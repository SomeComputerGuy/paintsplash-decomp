#include "paintsplash.h"

struct SlotTarget02366C98 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
};

struct SlotOwner02366C98 {
    u8 _pad0xD4[0xD4];
    be<u32> mField0xD4;
    be<u32> mField0xD8;
    be<u32> mField0xDC;
    u8 _pad0x168[0x168 - 0xE0];
    gptr<SlotTarget02366C98> mTarget;
};

PAINTSPLASH_OFFSET(SlotOwner02366C98, mField0xD4, 0xD4);
PAINTSPLASH_OFFSET(SlotOwner02366C98, mTarget, 0x168);
PAINTSPLASH_OFFSET(SlotTarget02366C98, mField0x28, 0x28);

static void initSlotFromSelf_02366C98(SlotOwner02366C98* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366C98, void, self, value);
    SlotTarget02366C98* target = self->mTarget.get(); target->mField0x0 = gabi::at<be<f32>>(0x10039D2Cu)[0]; target->mField0x10 = target->mField0x28; target->mField0xC = target->mField0x24; target->mField0x8 = target->mField0x20; target->mField0x4 = value; target->mField0x14 = self->mField0xD4; target->mField0x18 = self->mField0xD8; target->mField0x1C = self->mField0xDC;
}

VERIFY(0x02366C98, initSlotFromSelf_02366C98);
