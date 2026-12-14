#include "paintsplash.h"

struct Inner025A0820 {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct Object025A0820 {
    u8 _pad0x4[0x4];
    gptr<Inner025A0820> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A0820, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Object025A0820, mField0x4, 0x4);

static f32 getInnerField0x98_025A0820(Object025A0820* self)
{
    PAINTSPLASH_FUNC(0x025A0820, f32, self);
    return self->mField0x4->mField0x98;
}

VERIFY(0x025A0820, getInnerField0x98_025A0820);
