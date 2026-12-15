#include "paintsplash.h"

struct Object02738C50 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object02738C50, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object02738C50, 0x2C);

static Object02738C50* construct02738C50(Object02738C50* self)
{
    PAINTSPLASH_FUNC(0x02738C50, Object02738C50*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B1574u;
    gabi::call<void>(0x02739238, gabi::at<u8>(gabi::ea(self) + 0x48u));
    gabi::call<void>(0x0272E7A0, self);
    return self;
}

VERIFY(0x02738C50, construct02738C50);
