#include "paintsplash.h"

struct Inner025DB96C {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct Owner025DB96C {
    u8 _pad0x4[0x4];
    gptr<Inner025DB96C> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB96C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Owner025DB96C, mInner, 0x4);

static f32 getField0x28_025DB96C(Owner025DB96C* self)
{
    PAINTSPLASH_FUNC(0x025DB96C, f32, self);
    return self->mInner->mField0x28;
}

VERIFY(0x025DB96C, getField0x28_025DB96C);
