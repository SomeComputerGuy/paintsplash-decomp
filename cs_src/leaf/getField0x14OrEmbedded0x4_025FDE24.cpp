#include "paintsplash.h"

struct Object025FDE24 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x18[0x1C - 0x14 - sizeof(be<u32>)];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object025FDE24, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object025FDE24, mField0x1C, 0x1C);

static u32 getField0x14OrEmbedded0x4_025FDE24(Object025FDE24* self)
{
    PAINTSPLASH_FUNC(0x025FDE24, u32, self);
    if (self->mField0x1C < 0x10u)
        return gabi::ea(self) + 4u;
    return self->mField0x14;
}

VERIFY(0x025FDE24, getField0x14OrEmbedded0x4_025FDE24);
