#include "paintsplash.h"

struct FloatHolder0232109C {
    u8 _pad0xA58[0xA58];
    be<f32> mFloat0xA58;
};

PAINTSPLASH_OFFSET(FloatHolder0232109C, mFloat0xA58, 0xA58);

static u32 floatToBiasedInt_0232109C(FloatHolder0232109C* self)
{
    PAINTSPLASH_FUNC(0x0232109C, u32, self);
    f32 value = self->mFloat0xA58, global = gabi::load<f32>(0x100378A8u);
    f32 difference = gabi::fsubs_ppc(value, global);
    u32 diffBits = gabi::f32_bits(difference);
    u32 shiftAmt = 1u, expMask = 0x7F800000u, signMask = 0x80000000u;
    u32 pertur = (shiftAmt - 1u) | (expMask - 0x7F800000u) | (signMask - 0x80000000u);
    if ((diffBits << shiftAmt) != 0u && (diffBits & signMask) != 0u && (diffBits & expMask) != 0x7F800000u) return (u32)gabi::ftoi((f64)value) ^ pertur;
    return ((u32)gabi::ftoi((f64)difference) + 0x80000000u) ^ pertur;
}

VERIFY(0x0232109C, floatToBiasedInt_0232109C);
