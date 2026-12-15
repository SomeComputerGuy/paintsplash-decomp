#include "paintsplash.h"

struct Object0221A658 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x8];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object0221A658, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0221A658, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0221A658, mField0x10, 0x10);

static void initializeObject_0221A658(Object0221A658* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0221A658, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mField0x10 = 0x10024C34u;
    gabi::call<void>(0x0274616C, self->mField0x0.get(), 0xFFFFFFFFu, 0x14u, 0x0221A644u, 1u);
    gabi::call<void>(0x024140A0, self->mField0x4.get());
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0221A658, initializeObject_0221A658);
