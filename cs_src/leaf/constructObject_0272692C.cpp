#include "paintsplash.h"

struct ConstructObject0272692C {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(ConstructObject0272692C, mVTable0x28, 0x28);

static const u32 kBaseVTable0272692C = 0x100AF5A4u;

static ConstructObject0272692C* constructObject_0272692C(ConstructObject0272692C* self)
{
    PAINTSPLASH_FUNC(0x0272692C, ConstructObject0272692C*, self);
    self->mVTable0x28 = kBaseVTable0272692C, gabi::call<void>(0x0270A090, self), self->mVTable0x28 = 0x100B057Cu, gabi::call<void>(0x027268DC, self);
    return self;
}

VERIFY(0x0272692C, constructObject_0272692C);
