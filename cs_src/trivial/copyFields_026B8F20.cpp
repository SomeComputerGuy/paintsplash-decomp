#include "paintsplash.h"

struct Object026B8F20 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object026B8F20, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object026B8F20, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object026B8F20, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object026B8F20, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object026B8F20, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object026B8F20, mField0x1C, 0x1C);

static void copyFields_026B8F20(Object026B8F20* self)
{
    PAINTSPLASH_FUNC(0x026B8F20, void, self);
    self->mField0x8 = self->mField0x14; self->mField0xC = self->mField0x18; self->mField0x10 = self->mField0x1C;
}

VERIFY(0x026B8F20, copyFields_026B8F20);
