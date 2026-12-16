#include "paintsplash.h"

struct ConstructObject0272A124 {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(ConstructObject0272A124, mVTable0x28, 0x28);

static const u32 kBaseVTable0272A124 = 0x100AF5A4u;

static ConstructObject0272A124* constructObject_0272A124(ConstructObject0272A124* self)
{
    PAINTSPLASH_FUNC(0x0272A124, ConstructObject0272A124*, self);
    self->mVTable0x28 = kBaseVTable0272A124, gabi::call<void>(0x0270A090, self), self->mVTable0x28 = 0x100B0760u, gabi::call<void>(0x0272A0E0, self);
    return self;
}

VERIFY(0x0272A124, constructObject_0272A124);
