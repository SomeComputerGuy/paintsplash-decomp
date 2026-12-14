#include "paintsplash.h"

struct ZeroedFields {
    be<u8> mField0x0;
    be<u8> mField0x1;
    u8 _pad0x2[2];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(ZeroedFields, mField0x0, 0);
PAINTSPLASH_OFFSET(ZeroedFields, mField0x1, 1);
PAINTSPLASH_OFFSET(ZeroedFields, mField0x4, 4);
PAINTSPLASH_OFFSET(ZeroedFields, mField0x8, 8);

static void zeroFields_02676374(ZeroedFields* self)
{
    PAINTSPLASH_FUNC(0x02676374, void, self);
    self->mField0x0 = 0, self->mField0x8 = 0, self->mField0x1 = 0, self->mField0x4 = 0;
}

VERIFY(0x02676374, zeroFields_02676374);
