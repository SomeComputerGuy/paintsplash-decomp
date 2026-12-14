#include "paintsplash.h"

struct Object02653DA4 {
    u8 _pad0x8[0x8];
    be<u8> mField0x8;
};

PAINTSPLASH_OFFSET(Object02653DA4, mField0x8, 0x8);

static u32 isNullOrField0x8NonZero_02653DA4(Object02653DA4* self)
{
    PAINTSPLASH_FUNC(0x02653DA4, u32, self);
    return (self == nullptr || self->mField0x8 != 0) ? 1u : 0u;
}

VERIFY(0x02653DA4, isNullOrField0x8NonZero_02653DA4);
