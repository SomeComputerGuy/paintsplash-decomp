#include "paintsplash.h"

struct Object025BE040 {
    u8 _pad0x228[0x228];
    be<u32> mField0x228;
    be<u8> mField0x22C;
};

PAINTSPLASH_OFFSET(Object025BE040, mField0x228, 0x228);
PAINTSPLASH_OFFSET(Object025BE040, mField0x22C, 0x22C);

static void clearField228AndSetFlag22CIfSet_025BE040(Object025BE040* self)
{
    PAINTSPLASH_FUNC(0x025BE040, void, self);
    if (self->mField0x22C.get() != 0u) return;
    self->mField0x228 = 0u, self->mField0x22C = 1u;
}

VERIFY(0x025BE040, clearField228AndSetFlag22CIfSet_025BE040);
