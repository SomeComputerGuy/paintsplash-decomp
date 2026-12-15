#include "paintsplash.h"

struct Object02732980 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object02732980, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object02732980, 0x2C);

static Object02732980* construct02732980(Object02732980* self)
{
    PAINTSPLASH_FUNC(0x02732980, Object02732980*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B1074u;
    gabi::call<void>(0x02733E20, gabi::at<u8>(gabi::ea(self) + 0x48u));
    gabi::call<void>(0x02732940, self);
    return self;
}

VERIFY(0x02732980, construct02732980);
