#include "paintsplash.h"

struct FloatHolder0212F0F8 {
    u8 _pad0x10[0x10];
    be<f32> mField0x10;
};

struct Holder0212F0F8 {
    u8 _pad0xA0[0xA0];
    gptr<FloatHolder0212F0F8> mField0xA0;
};

PAINTSPLASH_OFFSET(FloatHolder0212F0F8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Holder0212F0F8, mField0xA0, 0xA0);

static f32 getField0x10Float_0212F0F8(Holder0212F0F8* self)
{
    PAINTSPLASH_FUNC(0x0212F0F8, f32, self);
    return self->mField0xA0->mField0x10;
}

VERIFY(0x0212F0F8, getField0x10Float_0212F0F8);
