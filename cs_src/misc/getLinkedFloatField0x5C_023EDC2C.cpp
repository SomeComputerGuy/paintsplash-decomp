#include "paintsplash.h"

struct Linked023EDC2C {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct Holder023EDC2C {
    u8 _pad0x4[0x4];
    gptr<Linked023EDC2C> mLinked0x4;
};

PAINTSPLASH_OFFSET(Linked023EDC2C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Holder023EDC2C, mLinked0x4, 0x4);

static f32 getLinkedFloatField0x5C_023EDC2C(Holder023EDC2C* self)
{
    PAINTSPLASH_FUNC(0x023EDC2C, f32, self);
    return self->mLinked0x4->mField0x5C.get();
}

VERIFY(0x023EDC2C, getLinkedFloatField0x5C_023EDC2C);
