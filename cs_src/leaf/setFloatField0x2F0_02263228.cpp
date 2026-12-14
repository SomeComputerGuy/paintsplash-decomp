#include "paintsplash.h"

struct FloatHolder02263228 {
    u8 _pad0x2F0[0x2F0];
    be<f32> mField0x2F0;
    u8 _padAfter[0x230];
    be<u32> mFlags0x524;
    u8 _padFlags[0x23];
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(FloatHolder02263228, mField0x2F0, 0x2F0);
PAINTSPLASH_OFFSET(FloatHolder02263228, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(FloatHolder02263228, mField0x54B, 0x54B);

static u32 setFloatField0x2F0_02263228(FloatHolder02263228* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02263228, u32, self, value);
    if (self->mField0x2F0 != value) {
        self->mField0x54B = 1, self->mFlags0x524 &= ~4u;
    }
    self->mField0x2F0 = value;
    return gabi::call<u32>(0x0225CCDC, self, 5u);
}

VERIFY(0x02263228, setFloatField0x2F0_02263228);
