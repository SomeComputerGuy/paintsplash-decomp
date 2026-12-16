#include "paintsplash.h"

struct DetachObject0241782C {
    u8 _pad0x0[0x20];
    be<u32> mChild0x20;
};

PAINTSPLASH_OFFSET(DetachObject0241782C, mChild0x20, 0x20);

static void detachChild0241782C(DetachObject0241782C* self)
{
    PAINTSPLASH_FUNC(0x0241782C, void, self);
    u32 child = self->mChild0x20;
    if (child != 0) {
        gabi::call<void>(0x0241644C, child);
        gabi::call<void>(0x02416264, (u32)self->mChild0x20);
    }
}

VERIFY(0x0241782C, detachChild0241782C);
