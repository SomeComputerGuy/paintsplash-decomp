#include "paintsplash.h"

struct ByteOwner025D9E8C {
    u32 _pad0x34[13];
    be<u32> mField0x34;
    u8 _pad0x38[0x45];
    be<u8> mField0x7D;
};

PAINTSPLASH_OFFSET(ByteOwner025D9E8C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(ByteOwner025D9E8C, mField0x7D, 0x7D);

static u32 getByte7D_025D9E8C(ByteOwner025D9E8C* self)
{
    PAINTSPLASH_FUNC(0x025D9E8C, u32, self);
    return self->mField0x34.get() != 0 ? self->mField0x7D.get() : 0;
}

VERIFY(0x025D9E8C, getByte7D_025D9E8C);
