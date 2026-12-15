#include "paintsplash.h"

struct SlotTarget02366B64 {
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

struct SlotOwner02366B64 {
    u8 _pad0xB0[0xB0];
    be<u32> mField0xB0;
    be<u32> mField0xB4;
    be<u32> mField0xB8;
    u8 _pad0x144[0x144 - 0xBC];
    gptr<SlotTarget02366B64> mTarget;
};

PAINTSPLASH_OFFSET(SlotOwner02366B64, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(SlotOwner02366B64, mTarget, 0x144);
PAINTSPLASH_OFFSET(SlotTarget02366B64, mField0x28, 0x28);

static void initSlotFromSelf_02366B64(SlotOwner02366B64* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366B64, void, self, value);
    SlotTarget02366B64* target = self->mTarget.get(); target->mField0x0 = gabi::at<be<f32>>(0x10039D2Cu)[0]; target->mField0x10 = target->mField0x28; target->mField0xC = target->mField0x24; target->mField0x8 = target->mField0x20; target->mField0x4 = value; target->mField0x14 = self->mField0xB0; target->mField0x18 = self->mField0xB4; target->mField0x1C = self->mField0xB8;
}

VERIFY(0x02366B64, initSlotFromSelf_02366B64);
