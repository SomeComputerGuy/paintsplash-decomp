#include "paintsplash.h"

struct Object024319EC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x14];
    be<u32> mField0x24;
    u8 _pad0x28[0x78];
    be<u32> mField0xA0;
    be<u32> mField0xA4;
    be<u32> mField0xA8;
    be<u32> mField0xAC;
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Object024319EC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Object024319EC, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Object024319EC, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object024319EC, mField0xB0, 0xB0);

static void releaseObjectResources_024319EC(Object024319EC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x024319EC, void, self, flags);
    if (!self) return;
    self->mField0x24 = 0x10046BF0u;
    gabi::call<void>(0x024318B8, self);
    if ((s32)self->mField0xB0.get() != 0) {
        gabi::call<void>(0x0274616C, self->mField0xB0.get(), 0xFFFFFFFFu, 0xB4u, 0u, 1u);
        self->mField0xB0 = 0u;
    }
    if ((s32)self->mField0xAC.get() != 0) {
        gabi::call<void>(0x02431944, self->mField0xAC.get(), 3u);
        self->mField0xAC = 0u;
    }
    if ((s32)self->mField0xA8.get() != 0) {
        gabi::call<void>(0x0243199C, self->mField0xA8.get(), 3u);
        self->mField0xA8 = 0u;
    }
    if (gabi::ea(&self->mField0xC) != 0u) {
        gabi::call<void>(0x024140A0, self->mField0xC.get());
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x024319EC, releaseObjectResources_024319EC);
