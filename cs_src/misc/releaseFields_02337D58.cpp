#include "paintsplash.h"

struct Object02337D58 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02337D58, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02337D58, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02337D58, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02337D58, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02337D58, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02337D58, mField0x14, 0x14);

static void releaseFields_02337D58(Object02337D58* self)
{
    PAINTSPLASH_FUNC(0x02337D58, void, self);
    gabi::call<void>(0x0274616C, (u32)self->mField0x0, 0xFFFFFFFFu, 0x34u, 0u, 1u);
    self->mField0x0 = 0u; u32 second = self->mField0x8; self->mField0x4 = 0u;
    gabi::call<void>(0x024140A0, second);
    self->mField0x8 = 0u; u32 third = self->mField0x10; self->mField0xC = 0u;
    gabi::call<void>(0x024140A0, third);
    self->mField0x10 = 0u, self->mField0x14 = 0u;
}

VERIFY(0x02337D58, releaseFields_02337D58);
