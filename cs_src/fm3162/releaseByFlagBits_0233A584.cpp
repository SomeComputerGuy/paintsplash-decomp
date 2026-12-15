#include "paintsplash.h"

struct Inner0233A584 {
    u8 _pad0xBF4[0xBF4];
    be<u32> mField0xBF4;
    be<u32> mField0xBF8;
};

struct Object0233A584 {
    u8 _pad0x208[0x208];
    be<u32> mFlags0x208;
    u8 _pad0x20C[0x84];
    gptr<Inner0233A584> mInner0x290;
};

PAINTSPLASH_OFFSET(Inner0233A584, mField0xBF4, 0xBF4);
PAINTSPLASH_OFFSET(Inner0233A584, mField0xBF8, 0xBF8);
PAINTSPLASH_OFFSET(Object0233A584, mFlags0x208, 0x208);
PAINTSPLASH_OFFSET(Object0233A584, mInner0x290, 0x290);

static void releaseByFlagBits_0233A584(Object0233A584* self)
{
    PAINTSPLASH_FUNC(0x0233A584, void, self);
    u32 flags = self->mFlags0x208;
    if (((flags >> 19) & 1u) != 0 || ((flags >> 18) & 1u) != 0)
        gabi::call<void>(0x025E29F8, (u32)self->mInner0x290->mField0xBF4);
    flags = self->mFlags0x208;
    if (((flags >> 19) & 1u) != 0 || ((flags >> 18) & 1u) != 0)
        gabi::call<void>(0x025E29F8, (u32)self->mInner0x290->mField0xBF8);
}

VERIFY(0x0233A584, releaseByFlagBits_0233A584);
