#include "paintsplash.h"

struct Object02345E00 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02345E00, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02345E00, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02345E00, mField0x24, 0x24);
PAINTSPLASH_SIZE(Object02345E00, 0x28);

static void clearFields_02345E00(Object02345E00* self)
{
    PAINTSPLASH_FUNC(0x02345E00, void, self);
    self->mField0x0 = 0u, self->mField0x4 = 0u, self->mField0x8 = 0u, self->mField0xC = 0u,
    self->mField0x10 = 0u, self->mField0x14 = 0u, self->mField0x18 = 0u, self->mField0x1C = 0u,
    self->mField0x20 = 0u, self->mField0x24 = 0u;
}

VERIFY(0x02345E00, clearFields_02345E00);
