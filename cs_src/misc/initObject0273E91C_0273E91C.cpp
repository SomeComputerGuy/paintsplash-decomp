#include "paintsplash.h"

struct Self0273E91C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Self0273E91C, mField0x28, 0x28);

static void initObject0273E91C(Self0273E91C* self)
{
    PAINTSPLASH_FUNC(0x0273E91C, void, self);
    gabi::call<void>(0x0270A090, self);
    self->mField0x28 = 0x100B1D50u;
    gabi::call<void>(0x0271DB44, gabi::at<u8>(gabi::ea(self) + 0x30u));
    gabi::call<void>(0x0273E8F0, self);
}

VERIFY(0x0273E91C, initObject0273E91C);
