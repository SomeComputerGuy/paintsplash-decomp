#include "paintsplash.h"

struct Object0271C088 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object0271C088, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object0271C088, 0x2C);

static Object0271C088* construct0271C088(Object0271C088* self)
{
    PAINTSPLASH_FUNC(0x0271C088, Object0271C088*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100AFFF4u;
    gabi::call<void>(0x0271A97C, gabi::at<u8>(gabi::ea(self) + 0x48u));
    gabi::call<void>(0x0271C048, self);
    return self;
}

VERIFY(0x0271C088, construct0271C088);
