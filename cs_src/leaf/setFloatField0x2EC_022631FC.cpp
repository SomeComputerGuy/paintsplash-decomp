#include "paintsplash.h"

struct FloatHolder022631FC {
    u8 _pad0x2EC[0x2EC];
    be<f32> mField0x2EC;
    u8 _padAfter[0x234];
    be<u32> mFlags0x524;
    u8 _padFlags[0x23];
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(FloatHolder022631FC, mField0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(FloatHolder022631FC, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(FloatHolder022631FC, mField0x54B, 0x54B);

static u32 setFloatField0x2EC_022631FC(FloatHolder022631FC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x022631FC, u32, self, value);
    if (self->mField0x2EC != value) {
        self->mField0x54B = 1, self->mFlags0x524 &= ~4u;
    }
    self->mField0x2EC = value;
    return gabi::call<u32>(0x0225CCDC, self, 4u);
}

VERIFY(0x022631FC, setFloatField0x2EC_022631FC);
