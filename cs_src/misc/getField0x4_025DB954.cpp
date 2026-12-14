#include "paintsplash.h"

struct Inner025DB954 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

struct Owner025DB954 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB954> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB954, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Owner025DB954, mInner, 0x4);

static f32 getField0x4_025DB954(Owner025DB954* self)
{
    PAINTSPLASH_FUNC(0x025DB954, f32, self);
    return self->mInner->mField0x4;
}

VERIFY(0x025DB954, getField0x4_025DB954);
