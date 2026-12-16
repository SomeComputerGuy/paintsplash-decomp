#include "paintsplash.h"

struct ScaledFields02400FE0 {
    u8 _pad0x482[0x482];
    be<u8> mFlag0x482;
    u8 _pad0x483[0x01];
    be<f32> mField0x484;
    be<f32> mField0x488;
};

PAINTSPLASH_OFFSET(ScaledFields02400FE0, mFlag0x482, 0x482);
PAINTSPLASH_OFFSET(ScaledFields02400FE0, mField0x484, 0x484);
PAINTSPLASH_OFFSET(ScaledFields02400FE0, mField0x488, 0x488);

static f32 computeScaledField_02400FE0(ScaledFields02400FE0* self)
{
    PAINTSPLASH_FUNC(0x02400FE0, f32, self);
    f32 baseValue = gabi::load<f32>(0x10043618u);
    if (self->mFlag0x482 == 0) {
        return baseValue;
    }
    f32 divisor = self->mField0x488; f32 limit = gabi::load<f32>(0x10043614u);
    if (!(divisor > limit)) {
        return baseValue;
    }
    return baseValue - self->mField0x484 / divisor;
}

VERIFY(0x02400FE0, computeScaledField_02400FE0);
