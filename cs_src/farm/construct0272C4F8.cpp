#include "paintsplash.h"

struct Object0272C4F8 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object0272C4F8, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object0272C4F8, 0x2C);

static Object0272C4F8* construct0272C4F8(Object0272C4F8* self)
{
    PAINTSPLASH_FUNC(0x0272C4F8, Object0272C4F8*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B0B04u;
    gabi::call<void>(0x0273B118, gabi::at<u8>(gabi::ea(self) + 0x48u));
    gabi::call<void>(0x0272C4AC, self);
    return self;
}

VERIFY(0x0272C4F8, construct0272C4F8);
