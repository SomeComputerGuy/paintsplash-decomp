#include "paintsplash.h"

struct Object02263384 {
    u8 _pad0x2FC[0x2FC];
    be<f32> mValue0x2FC;
    u8 _padTo524[0x524 - (0x2FC + 4)];
    be<u32> mFlags0x524;
    u8 _padTo54B[0x54B - 0x528];
    be<u8> mField0x54B;
};

PAINTSPLASH_OFFSET(Object02263384, mValue0x2FC, 0x2FC);
PAINTSPLASH_OFFSET(Object02263384, mFlags0x524, 0x524);
PAINTSPLASH_OFFSET(Object02263384, mField0x54B, 0x54B);

static void updateFloatAt0x2FC_02263384(Object02263384* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02263384, void, self, value);
    if (self->mValue0x2FC != value)
        self->mField0x54B = 1u, self->mFlags0x524 &= ~4u;
    self->mValue0x2FC = value;
}

VERIFY(0x02263384, updateFloatAt0x2FC_02263384);
