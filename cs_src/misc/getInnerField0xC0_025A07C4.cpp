#include "paintsplash.h"

struct Inner025A07C4 {
    u8 _pad0xC0[0xC0];
    be<f32> mField0xC0;
};

struct Object025A07C4 {
    u8 _pad0x4[0x4];
    gptr<Inner025A07C4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A07C4, mField0xC0, 0xC0);
PAINTSPLASH_OFFSET(Object025A07C4, mField0x4, 0x4);

static f32 getInnerField0xC0_025A07C4(Object025A07C4* self)
{
    PAINTSPLASH_FUNC(0x025A07C4, f32, self);
    return self->mField0x4->mField0xC0;
}

VERIFY(0x025A07C4, getInnerField0xC0_025A07C4);
