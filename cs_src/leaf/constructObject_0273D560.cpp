#include "paintsplash.h"

struct ConstructObject0273D560 {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(ConstructObject0273D560, mVTable0x28, 0x28);

static const u32 kBaseVTable0273D560 = 0x100AF5A4u;

static ConstructObject0273D560* constructObject_0273D560(ConstructObject0273D560* self)
{
    PAINTSPLASH_FUNC(0x0273D560, ConstructObject0273D560*, self);
    self->mVTable0x28 = kBaseVTable0273D560, gabi::call<void>(0x0270A090, self), self->mVTable0x28 = 0x100B1C10u, gabi::call<void>(0x0273D528, self);
    return self;
}

VERIFY(0x0273D560, constructObject_0273D560);
