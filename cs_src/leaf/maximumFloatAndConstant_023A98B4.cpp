#include "paintsplash.h"

struct FloatPairOwner023A98B4 {
    u8 _pad0x164[0x164];
    be<f32> mFirst;
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(FloatPairOwner023A98B4, mFirst, 0x164);
PAINTSPLASH_OFFSET(FloatPairOwner023A98B4, mSecond, 0x168);

static f32 maximumFloatAndConstant_023A98B4(FloatPairOwner023A98B4* self)
{
    PAINTSPLASH_FUNC(0x023A98B4, f32, self);
    f32 difference = gabi::fsubs_ppc(self->mFirst, self->mSecond); f32 constant = gabi::load<f32>(0x1003F1A0u);
    if (constant < difference) return difference;
    return constant;
}

VERIFY(0x023A98B4, maximumFloatAndConstant_023A98B4);
