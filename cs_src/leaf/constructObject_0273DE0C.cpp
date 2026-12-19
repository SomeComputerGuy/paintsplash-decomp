#include "paintsplash.h"
#include "Class_100AF5A4.h"

static u32 constructObject0273DE0C(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0273DE0C, u32, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B1CD4u;
    return gabi::call<u32>(0x0273DDE8, self);
}

VERIFY(0x0273DE0C, constructObject0273DE0C);
