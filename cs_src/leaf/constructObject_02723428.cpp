#include "paintsplash.h"

struct ConstructObject02723428 {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(ConstructObject02723428, mVTable0x28, 0x28);

static const u32 kBaseVTable02723428 = 0x100AF5A4u;

static ConstructObject02723428* constructObject_02723428(ConstructObject02723428* self)
{
    PAINTSPLASH_FUNC(0x02723428, ConstructObject02723428*, self);
    self->mVTable0x28 = kBaseVTable02723428, gabi::call<void>(0x0270A090, self), self->mVTable0x28 = 0x100B0450u, gabi::call<void>(0x027233D4, self);
    return self;
}

VERIFY(0x02723428, constructObject_02723428);
