#include "paintsplash.h"

struct Object026E9300 {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
    u8 _pad0xC[0x10 - 0xC];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object026E9300, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object026E9300, mField0x10, 0x10);

static void copyField0x8ToField0x10_026E9300(Object026E9300* self)
{
    PAINTSPLASH_FUNC(0x026E9300, void, self);
    self->mField0x10 = self->mField0x8;
}

VERIFY(0x026E9300, copyField0x8ToField0x10_026E9300);
