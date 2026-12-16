#include "paintsplash.h"

struct FloatState02425918 {
    u8 _pad0xC4[0xC4];
    be<f32> mField0xC4;
    be<f32> mField0xC8;
    be<f32> mField0xCC;
    be<f32> mField0xD0;
    be<f32> mField0xD4;
    be<u32> mField0xD8;
};

PAINTSPLASH_OFFSET(FloatState02425918, mField0xC4, 0xC4);
PAINTSPLASH_OFFSET(FloatState02425918, mField0xD0, 0xD0);
PAINTSPLASH_OFFSET(FloatState02425918, mField0xD8, 0xD8);

static void resetFloatStateIfChanged_02425918(FloatState02425918* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02425918, void, self, value);
    if (self->mField0xD0 == value) return;
    u32 carried = 0; carried += 1; self->mField0xCC = gabi::f32_from_bits(carried ^ 1u ^ gabi::f32_bits((f32)self->mField0xD4));
    carried += 1; self->mField0xD0 = gabi::f32_from_bits(carried ^ 2u ^ gabi::f32_bits(value));
    carried += 1; self->mField0xC4 = gabi::f32_from_bits(carried ^ 3u ^ gabi::f32_bits(gabi::load<f32>(0x100464D4u)));
    carried += 1; self->mField0xC8 = gabi::f32_from_bits(carried ^ 4u ^ gabi::f32_bits(gabi::load<f32>(0x10046564u))); self->mField0xD8 = 4;
}

VERIFY(0x02425918, resetFloatStateIfChanged_02425918);
