#include "paintsplash.h"

struct SlotTarget02366D3C {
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

struct SlotOwner02366D3C {
    u8 _pad0xE0[0xE0];
    be<u32> mField0xE0;
    be<u32> mField0xE4;
    be<u32> mField0xE8;
    u8 _pad0x184[0x184 - 0xEC];
    gptr<SlotTarget02366D3C> mTarget;
};

PAINTSPLASH_OFFSET(SlotOwner02366D3C, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(SlotOwner02366D3C, mTarget, 0x184);
PAINTSPLASH_OFFSET(SlotTarget02366D3C, mField0x28, 0x28);

static void initSlotFromSelf_02366D3C(SlotOwner02366D3C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02366D3C, void, self, value);
    SlotTarget02366D3C* target = self->mTarget.get(); target->mField0x0 = gabi::at<be<f32>>(0x10039D2Cu)[0]; target->mField0x10 = target->mField0x28; target->mField0xC = target->mField0x24; target->mField0x8 = target->mField0x20; target->mField0x4 = value; target->mField0x14 = self->mField0xE0; target->mField0x18 = self->mField0xE4; target->mField0x1C = self->mField0xE8;
}

VERIFY(0x02366D3C, initSlotFromSelf_02366D3C);
