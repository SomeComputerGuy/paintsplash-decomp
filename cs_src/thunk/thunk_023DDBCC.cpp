#include "paintsplash.h"

struct Holder023DDBCC {
    u8 _pad0x48B8C8[0x48B8C8];
    be<u32> mField0x48B8C8;
};

PAINTSPLASH_OFFSET(Holder023DDBCC, mField0x48B8C8, 0x48B8C8);

static u32 getField0x48B8C8_023DDBCC(Holder023DDBCC* self)
{
    PAINTSPLASH_FUNC(0x023DDBCC, u32, self);
    return self->mField0x48B8C8;
}

VERIFY(0x023DDBCC, getField0x48B8C8_023DDBCC);
