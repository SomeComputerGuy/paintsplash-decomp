#include "paintsplash.h"

struct Object02414998 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x1C[0x1C - 0x14];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object02414998, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02414998, mField0x1C, 0x1C);

static void drainObjectQueue_02414998(Object02414998* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02414998, void, self, flags);
    if (!self) return;
    self->mField0x1C = 0x10043D54u;
    while ((s32)self->mField0x10 != 0) {
        gabi::call<void>(0x024147A8, self, self->mField0x10.get());
    }
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02414998, drainObjectQueue_02414998);
