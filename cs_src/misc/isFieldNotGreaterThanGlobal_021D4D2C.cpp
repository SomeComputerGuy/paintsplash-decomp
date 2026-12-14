#include "paintsplash.h"

struct FloatField021D4D2C {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(FloatField021D4D2C, mField0x4, 0x4);

static u32 isFieldNotGreaterThanGlobal_021D4D2C(FloatField021D4D2C* self)
{
    PAINTSPLASH_FUNC(0x021D4D2C, u32, self);
    f64 value = gabi::fpr_from_f32(self->mField0x4), global = gabi::fpr_from_f32(gabi::load<f32>(0x100D6D34));
    return value > global ? 0u : 1u;
}

VERIFY(0x021D4D2C, isFieldNotGreaterThanGlobal_021D4D2C);
