#include "paintsplash.h"

struct MiddleObject0230ED4C {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

struct OuterObject0230ED4C {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(MiddleObject0230ED4C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(OuterObject0230ED4C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(OuterObject0230ED4C, mField0x14, 0x14);

static void updateOuter_0230ED4C(OuterObject0230ED4C* self)
{
    PAINTSPLASH_FUNC(0x0230ED4C, void, self);
    gabi::call<void>(0x023056CC, self->mField0x10.get());
    MiddleObject0230ED4C* middle = gabi::call<MiddleObject0230ED4C*>(0x02306AC4, self);
    gabi::call<void>(0x02305E2C, self->mField0x10.get(), middle->mField0x54.get(), &self->mField0x14, 0u);
    gabi::call<void>(0x0230DDE4, self);
}

VERIFY(0x0230ED4C, updateOuter_0230ED4C);
