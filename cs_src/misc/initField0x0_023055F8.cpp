#include "paintsplash.h"

struct Object023055F8 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Object023055F8, mField0x0, 0);

static void initField0x0_023055F8(Object023055F8* self)
{
    PAINTSPLASH_FUNC(0x023055F8, void, self);
    if ((u32)self->mField0x0 == 0) return;
    gabi::call<void>(0x022F067Cu, (u32)self->mField0x0);
    gabi::call<void>(0x022F1900u, (u32)self->mField0x0, 0x10035B30u);
}

VERIFY(0x023055F8, initField0x0_023055F8);
