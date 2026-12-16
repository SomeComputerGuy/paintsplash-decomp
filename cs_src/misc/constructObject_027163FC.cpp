#include "paintsplash.h"

struct Object027163FC {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(Object027163FC, mVTable0x28, 0x28);

static Object027163FC* constructObject_027163FC(Object027163FC* self)
{
    PAINTSPLASH_FUNC(0x027163FC, Object027163FC*, self);
    self->mVTable0x28 = 0x100AF5A4u, gabi::call<void>(0x0270A090, self);
    self->mVTable0x28 = 0x100AFAA4u, gabi::call<void>(0x027163BC, self);
    return self;
}

VERIFY(0x027163FC, constructObject_027163FC);
