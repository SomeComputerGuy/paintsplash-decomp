#include "paintsplash.h"

struct Object02263334 {
    u8 _pad0x2F4[0x2F4];
    be<f32> mValue0x2F4;
    u8 _padTo524[0x524 - (0x2F4 + 4)];
    be<u32> mFlags0x524;
    u8 _padTo54B[0x54B - 0x528];
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(Object02263334, mValue0x2F4, 0x2F4);
PAINTSPLASH_OFFSET(Object02263334, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Object02263334, mField0x54B, 0x54B);

static void updateFloatAt0x2F4_02263334(Object02263334* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02263334, void, self, value);
    if (self->mValue0x2F4 != value)
        self->mField0x54B = 1u, self->mFlags0x524 &= ~4u;
    self->mValue0x2F4 = value;
}

VERIFY(0x02263334, updateFloatAt0x2F4_02263334);
