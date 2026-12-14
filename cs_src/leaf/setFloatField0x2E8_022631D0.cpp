#include "paintsplash.h"

struct FloatHolder022631D0 {
    u8 _pad0x2E8[0x2E8];
    be<f32> mField0x2E8;
    u8 _padAfter[0x238];
    be<u32> mFlags0x524;
    u8 _padFlags[0x23];
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(FloatHolder022631D0, mField0x2E8, 0x2E8);
PAINTSPLASH_OFFSET(FloatHolder022631D0, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(FloatHolder022631D0, mField0x54B, 0x54B);

static u32 setFloatField0x2E8_022631D0(FloatHolder022631D0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022631D0, u32, self, value);
    if (self->mField0x2E8 != value) {
        self->mField0x54B = 1, self->mFlags0x524 &= ~4u;
    }
    self->mField0x2E8 = value;
    return gabi::call<u32>(0x0225CCDC, self, 3u);
}

VERIFY(0x022631D0, setFloatField0x2E8_022631D0);
