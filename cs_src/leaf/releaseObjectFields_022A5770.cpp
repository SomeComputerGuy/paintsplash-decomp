#include "paintsplash.h"

struct Self022A5770 {
    u8 _pad0x8[0x8];
    be<u32> mTable0x8;
    u8 _pad0xC[0x1C];
    be<u32> mField0x28;
    u8 _pad0x2C[0x4];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Self022A5770, mTable0x8, 0x8);
PAINTSPLASH_OFFSET(Self022A5770, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self022A5770, mField0x30, 0x30);

static void releaseObjectFields_022A5770(Self022A5770* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022A5770, void, self, argument);
    if (self == nullptr) {
        return;
    }
    self->mTable0x8 = 0x1002D0FCu;
    if (self->mField0x28 != 0u) {
        gabi::call<void>(0x022A9200, (u32)self->mField0x28, 3u);
        self->mField0x28 = 0u;
    }
    if (self->mField0x30 != 0u) {
        gabi::call<void>(0x02387890, (u32)self->mField0x30);
    }
    gabi::call<void>(0x022A9200, (u32)self->mField0x28, 3u);
    gabi::call<void>(0x02294564, self, 0u);
    if ((argument & 1u) != 0u) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x022A5770, releaseObjectFields_022A5770);
