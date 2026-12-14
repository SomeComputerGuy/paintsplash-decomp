#include "paintsplash.h"

struct ByteFieldOwner02428FFC {
    u8 _pad0x6C[0x6C];
    be<u8> mField0x6C;
};

PAINTSPLASH_OFFSET(ByteFieldOwner02428FFC, mField0x6C, 0x6C);

static void clearField0x6C_02428FFC(ByteFieldOwner02428FFC* self)
{
    PAINTSPLASH_FUNC(0x02428FFC, void, self);
    self->mField0x6C = 0u;
}

VERIFY(0x02428FFC, clearField0x6C_02428FFC);
