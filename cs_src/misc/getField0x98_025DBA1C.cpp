#include "paintsplash.h"

struct Inner025DBA1C {
    u8 _pad0x98[0x98];
    be<f32> mField0x98;
};

struct Owner025DBA1C {
    u8 _pad0x4[0x4];
    gptr<Inner025DBA1C> mInner;
};

PAINTSPLASH_OFFSET(Inner025DBA1C, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Owner025DBA1C, mInner, 0x4);

static f32 getField0x98_025DBA1C(Owner025DBA1C* self)
{
    PAINTSPLASH_FUNC(0x025DBA1C, f32, self);
    return self->mInner->mField0x98;
}

VERIFY(0x025DBA1C, getField0x98_025DBA1C);
