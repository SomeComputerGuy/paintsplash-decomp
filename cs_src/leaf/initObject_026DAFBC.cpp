#include "paintsplash.h"

struct Object026DAFBC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u8> mByte0x10;
};

PAINTSPLASH_OFFSET(Object026DAFBC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026DAFBC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object026DAFBC, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object026DAFBC, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object026DAFBC, mByte0x10, 0x10);

static void initObject_026DAFBC(Object026DAFBC* self, u32 value, u32 packed)
{
    PAINTSPLASH_FUNC(0x026DAFBC, void, self, value, packed);
    self->mField0x0 = value, self->mByte0x10 = 0u, self->mField0x4 = (packed >> 2) & 0x3FFFFFFFu, self->mField0x8 = 0u, self->mField0xC = 0u;
}

VERIFY(0x026DAFBC, initObject_026DAFBC);
