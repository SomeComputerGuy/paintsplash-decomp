#include "paintsplash.h"

struct Object02739238 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object02739238, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object02739238, 0x2C);

static Object02739238* construct02739238(Object02739238* self)
{
    PAINTSPLASH_FUNC(0x02739238, Object02739238*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B1628u;
    gabi::call<void>(0x027389A4, gabi::at<u8>(gabi::ea(self) + 0x58u));
    gabi::call<void>(0x02739224, self);
    return self;
}

VERIFY(0x02739238, construct02739238);
