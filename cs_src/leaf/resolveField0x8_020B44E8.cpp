#include "paintsplash.h"

struct IndexedObject020B44E8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(IndexedObject020B44E8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(IndexedObject020B44E8, mField0x8, 0x8);

static u32 resolveField0x8_020B44E8(IndexedObject020B44E8* self)
{
    PAINTSPLASH_FUNC(0x020B44E8, u32, self);
    if (self->mField0x4 > 11u) return self->mField0x8;
    return gabi::ea(self) + 8u;
}

VERIFY(0x020B44E8, resolveField0x8_020B44E8);
