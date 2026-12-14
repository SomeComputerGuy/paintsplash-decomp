#include "paintsplash.h"

struct IndexedObject020F5BC4 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(IndexedObject020F5BC4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(IndexedObject020F5BC4, mField0x30, 0x30);

static u32 resolveField0x30_020F5BC4(IndexedObject020F5BC4* self)
{
    PAINTSPLASH_FUNC(0x020F5BC4, u32, self);
    if (self->mField0x2C > 11u) return self->mField0x30;
    return gabi::ea(self) + 0x30u;
}

VERIFY(0x020F5BC4, resolveField0x30_020F5BC4);
