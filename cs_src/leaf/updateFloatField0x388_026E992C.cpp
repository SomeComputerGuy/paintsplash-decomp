#include "paintsplash.h"

struct Object026E992C {
    u8 _pad0x380[0x380];
    be<u16> mFlags0x380;
    u8 _pad0x382[0x6];
    be<f32> mField0x388;
};

PAINTSPLASH_OFFSET(Object026E992C, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Object026E992C, mField0x388, 0x388);

static void updateFloatField0x388_026E992C(Object026E992C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x026E992C, void, self, value);
    f32 selected = value >= 0.0f ? value : gabi::load<f32>(0x100AA5D0u);
    if (selected == static_cast<f32>(self->mField0x388)) return;
    self->mField0x388 = selected, self->mFlags0x380 = static_cast<u16>(static_cast<u32>(self->mFlags0x380) | 0x40u);
}

VERIFY(0x026E992C, updateFloatField0x388_026E992C);
