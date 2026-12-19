#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void initObject0273E91C(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0273E91C, void, self);
    gabi::call<void>(0x0270A090, self);
    self->mVtable0x28 = 0x100B1D50u;
    gabi::call<void>(0x0271DB44, gabi::at<u8>(gabi::ea(self) + 0x30u));
    gabi::call<void>(0x0273E8F0, self);
}

VERIFY(0x0273E91C, initObject0273E91C);
