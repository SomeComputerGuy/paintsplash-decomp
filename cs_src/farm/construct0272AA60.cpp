#include "paintsplash.h"

struct Object0272AA60 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object0272AA60, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object0272AA60, 0x2C);

static Object0272AA60* construct0272AA60(Object0272AA60* self)
{
    PAINTSPLASH_FUNC(0x0272AA60, Object0272AA60*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B093Cu;
    gabi::call<void>(0x0272B310, gabi::at<u8>(gabi::ea(self) + 0x50u));
    gabi::call<void>(0x0272AA20, self);
    return self;
}

VERIFY(0x0272AA60, construct0272AA60);
