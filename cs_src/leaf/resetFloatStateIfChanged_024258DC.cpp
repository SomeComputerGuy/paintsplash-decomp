#include "paintsplash.h"

struct FloatState024258DC {
    u8 _pad0xAC[0xAC];
    be<f32> mField0xAC;
    be<f32> mField0xB0;
    be<f32> mField0xB4;
    be<f32> mField0xB8;
    be<f32> mField0xBC;
    be<u32> mField0xC0;
};

PAINTSPLASH_OFFSET(FloatState024258DC, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(FloatState024258DC, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(FloatState024258DC, mField0xC0, 0xC0);

static void resetFloatStateIfChanged_024258DC(FloatState024258DC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024258DC, void, self, value);
    if (self->mField0xB8 == value) return;
    u32 carried = 0; carried += 1; self->mField0xB4 = gabi::f32_from_bits(carried ^ 1u ^ gabi::f32_bits((f32)self->mField0xBC));
    carried += 1; self->mField0xB8 = gabi::f32_from_bits(carried ^ 2u ^ gabi::f32_bits(value));
    carried += 1; self->mField0xAC = gabi::f32_from_bits(carried ^ 3u ^ gabi::f32_bits(gabi::load<f32>(0x100464D4u)));
    carried += 1; self->mField0xB0 = gabi::f32_from_bits(carried ^ 4u ^ gabi::f32_bits(gabi::load<f32>(0x10046564u))); self->mField0xC0 = 4;
}

VERIFY(0x024258DC, resetFloatStateIfChanged_024258DC);
