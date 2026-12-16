#include "paintsplash.h"

struct Object027179C0 {
    u8 _pad0x28[0x28];
    be<u32> mVTable0x28;
};

PAINTSPLASH_OFFSET(Object027179C0, mVTable0x28, 0x28);

static Object027179C0* constructObject_027179C0(Object027179C0* self)
{
    PAINTSPLASH_FUNC(0x027179C0, Object027179C0*, self);
    self->mVTable0x28 = 0x100AF5A4u, gabi::call<void>(0x0270A090, self);
    self->mVTable0x28 = 0x100AFD3Cu, gabi::call<void>(0x02717974, self);
    return self;
}

VERIFY(0x027179C0, constructObject_027179C0);
