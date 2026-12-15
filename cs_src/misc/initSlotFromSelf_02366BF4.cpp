#include "paintsplash.h"

struct SlotTarget02366BF4 {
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

struct SlotOwner02366BF4 {
    u8 _pad0xC8[0xC8];
    be<u32> mField0xC8;
    be<u32> mField0xCC;
    be<u32> mField0xD0;
    u8 _pad0x14C[0x14C - 0xD4];
    gptr<SlotTarget02366BF4> mTarget;
};

PAINTSPLASH_OFFSET(SlotOwner02366BF4, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(SlotOwner02366BF4, mTarget, 0x14C);
PAINTSPLASH_OFFSET(SlotTarget02366BF4, mField0x28, 0x28);

static void initSlotFromSelf_02366BF4(SlotOwner02366BF4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366BF4, void, self, value);
    SlotTarget02366BF4* target = self->mTarget.get(); target->mField0x0 = gabi::at<be<f32>>(0x10039D2Cu)[0]; target->mField0x10 = target->mField0x28; target->mField0xC = target->mField0x24; target->mField0x8 = target->mField0x20; target->mField0x4 = value; target->mField0x14 = self->mField0xC8; target->mField0x18 = self->mField0xCC; target->mField0x1C = self->mField0xD0;
}

VERIFY(0x02366BF4, initSlotFromSelf_02366BF4);
