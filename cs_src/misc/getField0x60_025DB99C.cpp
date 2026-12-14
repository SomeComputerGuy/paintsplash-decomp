#include "paintsplash.h"

struct Inner025DB99C {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct Owner025DB99C {
    u8 _pad0x4[0x4];
    gptr<Inner025DB99C> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB99C, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Owner025DB99C, mInner, 0x4);

static f32 getField0x60_025DB99C(Owner025DB99C* self)
{
    PAINTSPLASH_FUNC(0x025DB99C, f32, self);
    return self->mInner->mField0x60;
}

VERIFY(0x025DB99C, getField0x60_025DB99C);
