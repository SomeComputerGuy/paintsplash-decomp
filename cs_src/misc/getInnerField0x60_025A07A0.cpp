#include "paintsplash.h"

struct Inner025A07A0 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct Object025A07A0 {
    u8 _pad0x4[0x4];
    gptr<Inner025A07A0> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025A07A0, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object025A07A0, mField0x4, 0x4);

static f32 getInnerField0x60_025A07A0(Object025A07A0* self)
{
    PAINTSPLASH_FUNC(0x025A07A0, f32, self);
    return self->mField0x4->mField0x60;
}

VERIFY(0x025A07A0, getInnerField0x60_025A07A0);
