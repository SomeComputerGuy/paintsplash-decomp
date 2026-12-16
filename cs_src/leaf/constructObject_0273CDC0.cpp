#include "paintsplash.h"

struct ConstructObject0273CDC0 {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(ConstructObject0273CDC0, mVTable0x28, 0x28);

static const u32 kBaseVTable0273CDC0 = 0x100AF5A4u;

static ConstructObject0273CDC0* constructObject_0273CDC0(ConstructObject0273CDC0* self)
{
    PAINTSPLASH_FUNC(0x0273CDC0, ConstructObject0273CDC0*, self);
    self->mVTable0x28 = kBaseVTable0273CDC0, gabi::call<void>(0x0270A090, self), self->mVTable0x28 = 0x100B1ACCu, gabi::call<void>(0x0273CD84, self);
    return self;
}

VERIFY(0x0273CDC0, constructObject_0273CDC0);
