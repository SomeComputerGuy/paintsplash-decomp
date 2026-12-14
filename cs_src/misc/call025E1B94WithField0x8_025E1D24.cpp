#include "paintsplash.h"

struct Inner025E1D24 {
    u8 _opaque;
};

struct Owner025E1D24 {
    u8 _pad0x8[0x8];
    gptr<Inner025E1D24> mField0x8;
};

PAINTSPLASH_OFFSET(Owner025E1D24, mField0x8, 0x8);

static u32 call025E1B94WithField0x8_025E1D24(Owner025E1D24* self)
{
    PAINTSPLASH_FUNC(0x025E1D24, u32, self);
    return gabi::call<u32>(0x025E1B94, self->mField0x8.get(), self);
}

VERIFY(0x025E1D24, call025E1B94WithField0x8_025E1D24);
