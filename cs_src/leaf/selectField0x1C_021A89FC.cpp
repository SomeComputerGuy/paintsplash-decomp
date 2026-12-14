#include "paintsplash.h"

struct Object021A89FC {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object021A89FC, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object021A89FC, mField0x24, 0x24);

static u32 selectField0x1C_021A89FC(Object021A89FC* self)
{
    PAINTSPLASH_FUNC(0x021A89FC, u32, self);
    if (self->mField0x24 < 0x10u) return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x021A89FC, selectField0x1C_021A89FC);
