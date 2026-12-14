#include "paintsplash.h"

struct Inner025A0788 {
    u8 _pad0x2C[0x2C];
    be<f32> mField0x2C;
};

struct Object025A0788 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0788> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0788, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object025A0788, mField0x4, 0x4);

static f32 getInnerField0x2C_025A0788(Object025A0788* self)
{
    PAINTSPLASH_FUNC(0x025A0788, f32, self);
    return self->mField0x4->mField0x2C;
}

VERIFY(0x025A0788, getInnerField0x2C_025A0788);
