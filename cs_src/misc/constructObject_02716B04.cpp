#include "paintsplash.h"

struct Object02716B04 {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(Object02716B04, mVTable0x28, 0x28);

static Object02716B04* constructObject_02716B04(Object02716B04* self)
{
    PAINTSPLASH_FUNC(0x02716B04, Object02716B04*, self);
    self->mVTable0x28 = 0x100AF5A4u, gabi::call<void>(0x0270A090, self);
    self->mVTable0x28 = 0x100AFBC8u, gabi::call<void>(0x02716AC4, self);
    return self;
}

VERIFY(0x02716B04, constructObject_02716B04);
