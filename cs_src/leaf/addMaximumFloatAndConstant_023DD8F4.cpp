#include "paintsplash.h"

struct FloatOwner023DD8F4 {
    u8 _pad0x8[8];
    be<f32> mField0x8;
    u8 _pad0xC[4];
    be<f32> mField0x10;
};

PAINTSPLASH_OFFSET(FloatOwner023DD8F4, mField0x8, 8);
PAINTSPLASH_OFFSET(FloatOwner023DD8F4, mField0x10, 0x10);

static f32 addMaximumFloatAndConstant_023DD8F4(FloatOwner023DD8F4* self)
{
    PAINTSPLASH_FUNC(0x023DD8F4, f32, self);
    f32 value = self->mField0x10; f32 constant = gabi::load<f32>(0x100412E0u);
    f32 chosen = value < constant ? constant : value;
    return gabi::fadds_ppc(self->mField0x8, chosen);
}

VERIFY(0x023DD8F4, addMaximumFloatAndConstant_023DD8F4);
