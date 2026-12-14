#include "paintsplash.h"

struct Object0265C95C {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
    be<u32> mField0x68;
};

PAINTSPLASH_OFFSET(Object0265C95C, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object0265C95C, mField0x68, 0x68);

static void copyField0x64ToField0x68_0265C95C(Object0265C95C* self)
{
    PAINTSPLASH_FUNC(0x0265C95C, void, self);
    self->mField0x68 = self->mField0x64;
}

VERIFY(0x0265C95C, copyField0x64ToField0x68_0265C95C);
