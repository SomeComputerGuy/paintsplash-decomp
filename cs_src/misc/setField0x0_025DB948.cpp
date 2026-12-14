#include "paintsplash.h"

struct Inner025DB948 {
    be<f32> mField0x0;
};

struct Owner025DB948 {
    u8 _pad0x4[0x4];
    gptr<Inner025DB948> mInner;
};

PAINTSPLASH_OFFSET(Inner025DB948, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Owner025DB948, mInner, 0x4);

static void setField0x0_025DB948(Owner025DB948* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025DB948, void, self, value);
    self->mInner->mField0x0 = value;
}

VERIFY(0x025DB948, setField0x0_025DB948);
