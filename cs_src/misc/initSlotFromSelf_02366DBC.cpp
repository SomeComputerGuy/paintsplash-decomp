#include "paintsplash.h"

struct SlotTarget02366DBC {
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

struct SlotOwner02366DBC {
    u8 _pad0xEC[0xEC];
    be<u32> mField0xEC;
    be<u32> mField0xF0;
    be<u32> mField0xF4;
    u8 _pad0x18C[0x18C - 0xF8];
    gptr<SlotTarget02366DBC> mTarget;
};

PAINTSPLASH_OFFSET(SlotOwner02366DBC, mField0xEC, 0xEC);
PAINTSPLASH_OFFSET(SlotOwner02366DBC, mTarget, 0x18C);
PAINTSPLASH_OFFSET(SlotTarget02366DBC, mField0x28, 0x28);

static void initSlotFromSelf_02366DBC(SlotOwner02366DBC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366DBC, void, self, value);
    SlotTarget02366DBC* target = self->mTarget.get(); target->mField0x0 = gabi::at<be<f32>>(0x10039D2Cu)[0]; target->mField0x10 = target->mField0x28; target->mField0xC = target->mField0x24; target->mField0x8 = target->mField0x20; target->mField0x4 = value; target->mField0x14 = self->mField0xEC; target->mField0x18 = self->mField0xF0; target->mField0x1C = self->mField0xF4;
}

VERIFY(0x02366DBC, initSlotFromSelf_02366DBC);
