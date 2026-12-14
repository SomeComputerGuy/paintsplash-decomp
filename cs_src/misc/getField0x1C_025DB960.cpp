#include "paintsplash.h"

struct Inner025DB960 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
};

struct Owner025DB960 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB960> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB960, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Owner025DB960, mInner, 0x4);

static f32 getField0x1C_025DB960(Owner025DB960* self)
{
    PAINTSPLASH_FUNC(0x025DB960, f32, self);
    return self->mInner->mField0x1C;
}

VERIFY(0x025DB960, getField0x1C_025DB960);
