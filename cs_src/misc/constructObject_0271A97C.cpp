#include "paintsplash.h"

struct Object0271A97C {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(Object0271A97C, mVTable0x28, 0x28);

static Object0271A97C* constructObject_0271A97C(Object0271A97C* self)
{
    PAINTSPLASH_FUNC(0x0271A97C, Object0271A97C*, self);
    self->mVTable0x28 = 0x100AF5A4u, gabi::call<void>(0x0270A090, self);
    self->mVTable0x28 = 0x100AFF00u, gabi::call<void>(0x0271A94C, self);
    return self;
}

VERIFY(0x0271A97C, constructObject_0271A97C);
