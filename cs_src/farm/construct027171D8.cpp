#include "paintsplash.h"

struct Object027171D8 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object027171D8, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object027171D8, 0x2C);

static Object027171D8* construct027171D8(Object027171D8* self)
{
    PAINTSPLASH_FUNC(0x027171D8, Object027171D8*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100AFC88u;
    gabi::call<void>(0x027179C0, gabi::at<u8>(gabi::ea(self) + 0x48u));
    gabi::call<void>(0x02717198, self);
    return self;
}

VERIFY(0x027171D8, construct027171D8);
