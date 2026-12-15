#include "paintsplash.h"

struct Self022ABE80 {
    u8 _pad0x8[0x8];
    be<u32> mTable0x8;
    u8 _pad0xC[0x1C];
    be<u32> mField0x28;
    u8 _pad0x2C[0x14];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Self022ABE80, mTable0x8, 0x8);
PAINTSPLASH_OFFSET(Self022ABE80, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self022ABE80, mField0x40, 0x40);

static void releaseObjectFields_022ABE80(Self022ABE80* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022ABE80, void, self, argument);
    if (self == nullptr) {
        return;
    }
    self->mTable0x8 = 0x1002DE18u;
    if (self->mField0x28 != 0u) {
        gabi::call<void>(0x0241406C, (u32)self->mField0x28);
        self->mField0x28 = 0u;
    }
    if (self->mField0x40 != 0u) {
        gabi::call<void>(0x022A9200, (u32)self->mField0x40, 3u);
        self->mField0x40 = 0u;
    }
    gabi::call<void>(0x022A9200, 0u, 3u);
    gabi::call<void>(0x0241406C, (u32)self->mField0x28);
    gabi::call<void>(0x02294564, self, 0u);
    if ((argument & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022ABE80, releaseObjectFields_022ABE80);
