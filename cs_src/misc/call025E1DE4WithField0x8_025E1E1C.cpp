#include "paintsplash.h"

struct Inner025E1E1C {
    u8 _opaque;
};

struct Owner025E1E1C {
    u8 _pad0x8[0x8];
    gptr<Inner025E1E1C> mField0x8;
};

PAINTSPLASH_OFFSET(Owner025E1E1C, mField0x8, 0x8);

static u32 call025E1DE4WithField0x8_025E1E1C(Owner025E1E1C* self)
{
    PAINTSPLASH_FUNC(0x025E1E1C, u32, self);
    return gabi::call<u32>(0x025E1DE4, self->mField0x8.get(), self);
}

VERIFY(0x025E1E1C, call025E1DE4WithField0x8_025E1E1C);
