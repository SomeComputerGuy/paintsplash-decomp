#include "paintsplash.h"

struct LinkedByteTarget023AECD8 {
    u8 _pad0x1D0[0x1D0];
    be<u8> mField0x1D0;
};

struct LinkedByteOwner023AECD8 {
    u8 _pad0xE0[0xE0];
    gptr<LinkedByteTarget023AECD8> mField0xE0;
};

PAINTSPLASH_OFFSET(LinkedByteOwner023AECD8, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(LinkedByteTarget023AECD8, mField0x1D0, 0x1D0);

static void setLinkedByte0x1D0_023AECD8(LinkedByteOwner023AECD8* self, u8 value)
{
    PAINTSPLASH_FUNC(0x023AECD8, void, self, value);
    self->mField0xE0->mField0x1D0 = value;
}

VERIFY(0x023AECD8, setLinkedByte0x1D0_023AECD8);
