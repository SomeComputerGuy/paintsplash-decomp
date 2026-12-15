#include "paintsplash.h"

struct Slot02610334 {
    u8 _pad0x158[0x158];
    be<u32> mValue0x158;
    be<f32> mFloat0x15C;
    be<f32> mFloat0x160;
    be<f32> mFloat0x164;
};

struct Owner02610334 {
    u8 _pad0x1A8[0x1A8];
    be<u32> mIndex0x1A8;
};

PAINTSPLASH_OFFSET(Slot02610334, mValue0x158, 0x158);
PAINTSPLASH_OFFSET(Slot02610334, mFloat0x15C, 0x15C);
PAINTSPLASH_OFFSET(Slot02610334, mFloat0x160, 0x160);
PAINTSPLASH_OFFSET(Slot02610334, mFloat0x164, 0x164);
PAINTSPLASH_OFFSET(Owner02610334, mIndex0x1A8, 0x1A8);

static void appendSlot_02610334(Owner02610334* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02610334, void, self, value);
    u32 rawIndex = self->mIndex0x1A8;
    u32 offset = ((rawIndex << 4) | (rawIndex >> 28)) & 0xFFFFFFF0u;
    Slot02610334* slot = gabi::at<Slot02610334>(gabi::ea(self) + offset); f32 constant = gabi::load<f32>((0x1008F000u >> 1) << 1);
    slot->mValue0x158 = value; slot->mFloat0x15C = constant; slot->mFloat0x160 = constant; slot->mFloat0x164 = constant; self->mIndex0x1A8 = self->mIndex0x1A8 + 1u;
}

VERIFY(0x02610334, appendSlot_02610334);
