#include "paintsplash.h"

struct DetachObject024177EC {
    u8 _pad0x0[0x20];
    be<u32> mChild0x20;
};

PAINTSPLASH_OFFSET(DetachObject024177EC, mChild0x20, 0x20);

static void detachChild024177EC(DetachObject024177EC* self)
{
    PAINTSPLASH_FUNC(0x024177EC, void, self);
    u32 child = self->mChild0x20;
    if (child != 0) {
        gabi::call<void>(0x02416390, child);
        gabi::call<void>(0x02416264, (u32)self->mChild0x20);
    }
}

VERIFY(0x024177EC, detachChild024177EC);
