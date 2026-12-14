#include "paintsplash.h"

struct Object025FDE40 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x24 - 0x1C - sizeof(be<u32>)];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object025FDE40, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object025FDE40, mField0x24, 0x24);

static u32 getField0x1COrEmbedded0xC_025FDE40(Object025FDE40* self)
{
    PAINTSPLASH_FUNC(0x025FDE40, u32, self);
    if (self->mField0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x025FDE40, getField0x1COrEmbedded0xC_025FDE40);
