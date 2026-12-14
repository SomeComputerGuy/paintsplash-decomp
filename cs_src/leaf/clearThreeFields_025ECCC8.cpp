#include "paintsplash.h"

struct Object025ECCC8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object025ECCC8, mField0x0, 0);
PAINTSPLASH_OFFSET(Object025ECCC8, mField0x4, 4);
PAINTSPLASH_OFFSET(Object025ECCC8, mField0x8, 8);
PAINTSPLASH_SIZE(Object025ECCC8, 0xC);

static void clearThreeFields_025ECCC8(Object025ECCC8* self)
{
    PAINTSPLASH_FUNC(0x025ECCC8, void, self);
    self->mField0x0 = 0u, self->mField0x4 = 0u, self->mField0x8 = 0u;
}

VERIFY(0x025ECCC8, clearThreeFields_025ECCC8);
