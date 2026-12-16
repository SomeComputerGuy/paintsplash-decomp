#include "paintsplash.h"

struct Object0273DE0C {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object0273DE0C, mVtable0x28, 0x28);

static u32 constructObject0273DE0C(Object0273DE0C* self)
{
    PAINTSPLASH_FUNC(0x0273DE0C, u32, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B1CD4u;
    return gabi::call<u32>(0x0273DDE8, self);
}

VERIFY(0x0273DE0C, constructObject0273DE0C);
