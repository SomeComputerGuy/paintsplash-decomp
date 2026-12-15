#include "paintsplash.h"

struct SlotTarget02366BAC {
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

struct SlotOwner02366BAC {
    u8 _pad0xBC[0xBC];
    be<u32> mField0xBC;
    be<u32> mField0xC0;
    be<u32> mField0xC4;
    u8 _pad0x148[0x148 - 0xC8];
    gptr<SlotTarget02366BAC> mTarget;
};

PAINTSPLASH_OFFSET(SlotOwner02366BAC, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(SlotOwner02366BAC, mTarget, 0x148);
PAINTSPLASH_OFFSET(SlotTarget02366BAC, mField0x28, 0x28);

static void initSlotFromSelf_02366BAC(SlotOwner02366BAC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366BAC, void, self, value);
    SlotTarget02366BAC* target = self->mTarget.get(); target->mField0x0 = gabi::at<be<f32>>(0x10039D2Cu)[0]; target->mField0x10 = target->mField0x28; target->mField0xC = target->mField0x24; target->mField0x8 = target->mField0x20; target->mField0x4 = value; target->mField0x14 = self->mField0xBC; target->mField0x18 = self->mField0xC0; target->mField0x1C = self->mField0xC4;
}

VERIFY(0x02366BAC, initSlotFromSelf_02366BAC);
