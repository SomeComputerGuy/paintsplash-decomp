#include "paintsplash.h"

struct Object025E8EF4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x4];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object025E8EF4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object025E8EF4, mField0x10, 0x10);

static void initializeFields_025E8EF4(Object025E8EF4* self)
{
    PAINTSPLASH_FUNC(0x025E8EF4, void, self);
    self->mField0x8 = 3u, self->mField0x10 = 0u;
}

VERIFY(0x025E8EF4, initializeFields_025E8EF4);
