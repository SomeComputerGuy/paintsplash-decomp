#include "paintsplash.h"

struct ConstructObject0271EEE4 {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(ConstructObject0271EEE4, mVTable0x28, 0x28);

static const u32 kBaseVTable0271EEE4 = 0x100AF5A4u;

static ConstructObject0271EEE4* constructObject_0271EEE4(ConstructObject0271EEE4* self)
{
    PAINTSPLASH_FUNC(0x0271EEE4, ConstructObject0271EEE4*, self);
    self->mVTable0x28 = kBaseVTable0271EEE4, gabi::call<void>(0x0270A090, self), self->mVTable0x28 = 0x100B02D8u, gabi::call<void>(0x0271EE98, self);
    return self;
}

VERIFY(0x0271EEE4, constructObject_0271EEE4);
