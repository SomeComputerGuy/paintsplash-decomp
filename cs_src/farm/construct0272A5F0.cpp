#include "paintsplash.h"

struct Object0272A5F0 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object0272A5F0, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object0272A5F0, 0x2C);

static Object0272A5F0* construct0272A5F0(Object0272A5F0* self)
{
    PAINTSPLASH_FUNC(0x0272A5F0, Object0272A5F0*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B0890u;
    gabi::call<void>(0x0272BBC0, gabi::at<u8>(gabi::ea(self) + 0x58u));
    gabi::call<void>(0x0272A5A4, self);
    return self;
}

VERIFY(0x0272A5F0, construct0272A5F0);
