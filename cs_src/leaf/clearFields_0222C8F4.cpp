#include "paintsplash.h"

struct Object0222C8F4 {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x4];
    be<u32> mField0x10;
    u8 _pad0x14[0x4];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Object0222C8F4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0222C8F4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0222C8F4, mField0x18, 0x18);

static void clearFields_0222C8F4(Object0222C8F4* self)
{
    PAINTSPLASH_FUNC(0x0222C8F4, void, self);
    self->mField0x8 = 0, self->mField0x10 = 0, self->mField0x18 = 0;
}

VERIFY(0x0222C8F4, clearFields_0222C8F4);
