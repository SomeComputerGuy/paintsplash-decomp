#include "paintsplash.h"

struct Object027165FC {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x1C[4];
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object027165FC, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object027165FC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object027165FC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object027165FC, mField0x28, 0x28);

static Object027165FC* resetObjectFields_027165FC(Object027165FC* self)
{
    PAINTSPLASH_FUNC(0x027165FC, Object027165FC*, self);
    gabi::call<void>(0x0271155C, self), self->mField0x28 = 0u, self->mField0x20 = 0u,
    self->mField0x18 = 0x100AFB58u, self->mField0x24 = 0u;
    return self;
}

VERIFY(0x027165FC, resetObjectFields_027165FC);
