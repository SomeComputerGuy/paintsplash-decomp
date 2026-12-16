#include "paintsplash.h"

struct Self02679590 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0x4];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Self02679590, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self02679590, mField0x18, 0x18);

static u32 applyTwoFields_02679590(Self02679590* self)
{
    PAINTSPLASH_FUNC(0x02679590, u32, self);
    gabi::call<void>(0x02678968, self, self->mField0x10.get());
    return gabi::call<u32>(0x02678A9C, self, self->mField0x18.get());
}

VERIFY(0x02679590, applyTwoFields_02679590);
