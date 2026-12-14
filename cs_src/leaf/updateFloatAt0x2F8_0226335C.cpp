#include "paintsplash.h"

struct Object0226335C {
    u8 _pad0x2F8[0x2F8];
    be<f32> mValue0x2F8;
    u8 _padTo524[0x524 - (0x2F8 + 4)];
    be<u32> mFlags0x524;
    u8 _padTo54B[0x54B - 0x528];
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(Object0226335C, mValue0x2F8, 0x2F8);
PAINTSPLASH_OFFSET(Object0226335C, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Object0226335C, mField0x54B, 0x54B);

static void updateFloatAt0x2F8_0226335C(Object0226335C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0226335C, void, self, value);
    if (self->mValue0x2F8 != value)
        self->mField0x54B = 1u, self->mFlags0x524 &= ~4u;
    self->mValue0x2F8 = value;
}

VERIFY(0x0226335C, updateFloatAt0x2F8_0226335C);
