#include "paintsplash.h"

struct Object0262E6E0 {
    u8 _pad0x34[0x34];
    be<u32> mVtable;
    be<u32> mField0x38;
    be<u8> mField0x3C;
};

PAINTSPLASH_OFFSET(Object0262E6E0, mVtable, 0x34);
PAINTSPLASH_OFFSET(Object0262E6E0, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object0262E6E0, mField0x3C, 0x3C);

static Object0262E6E0* init0262E6E0(Object0262E6E0* self)
{
    PAINTSPLASH_FUNC(0x0262E6E0, Object0262E6E0*, self);
    gabi::call<void>(0x025E0544u, self);
    (self->mField0x3C = 0u, self->mField0x38 = 0u, self->mVtable = 0x100924B8u);
    return self;
}

VERIFY(0x0262E6E0, init0262E6E0);
