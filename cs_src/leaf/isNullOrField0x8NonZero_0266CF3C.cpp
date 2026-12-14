#include "paintsplash.h"

struct Object0266CF3C {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Object0266CF3C, mField0x8, 0x8);

static u32 isNullOrField0x8NonZero_0266CF3C(Object0266CF3C* self)
{
    PAINTSPLASH_FUNC(0x0266CF3C, u32, self);
    return (self == nullptr || self->mField0x8 != 0) ? 1u : 0u;
}

VERIFY(0x0266CF3C, isNullOrField0x8NonZero_0266CF3C);
