#include "paintsplash.h"

struct Self02004030 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[4];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Self02004030, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self02004030, mField0x14, 0x14);

static void destroyLinked_02004030(Self02004030* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02004030, void, self, argument);
    if (self == nullptr) {
        return;
    }
    self->mField0x4 = 0x100012E8u;
    gabi::call<void>(0x024140A0, self->mField0x8.get());
    gabi::call<void>(0x024140A0, self->mField0x10.get());
    gabi::call<void>(0x024140A0, self->mField0x14.get());
    if ((argument & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02004030, destroyLinked_02004030);
