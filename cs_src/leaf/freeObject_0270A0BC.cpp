#include "paintsplash.h"

struct Object0270A0BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object0270A0BC, mField0x4, 4);

static u32 freeObject_0270A0BC(Object0270A0BC* self)
{
    PAINTSPLASH_FUNC(0x0270A0BC, u32, self);
    if (self->mField0x0 != 0) gabi::call<void>(0xC0004558, (u32)self->mField0x4, (u32)self->mField0x0);
    gabi::call<void>(0x0270A090, self);
    gabi::call<void>(0x0270A090, self);
    return 0u;
}

VERIFY(0x0270A0BC, freeObject_0270A0BC);
