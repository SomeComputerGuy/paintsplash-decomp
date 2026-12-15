#include "paintsplash.h"

struct Object0273AD14 {
    u8 _pad0x28[0x28];
    be<u32> mVtable0x28;
};

PAINTSPLASH_OFFSET(Object0273AD14, mVtable0x28, 0x28);
PAINTSPLASH_SIZE(Object0273AD14, 0x2C);

static Object0273AD14* construct0273AD14(Object0273AD14* self)
{
    PAINTSPLASH_FUNC(0x0273AD14, Object0273AD14*, self);
    self->mVtable0x28 = 0x100AF5A4u;
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B17FCu;
    gabi::call<void>(0x0273ABC8, gabi::at<u8>(gabi::ea(self) + 0x48u));
    gabi::call<void>(0x0272E7A0, self);
    return self;
}

VERIFY(0x0273AD14, construct0273AD14);
