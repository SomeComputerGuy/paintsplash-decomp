#include "paintsplash.h"

struct Holder023E019C {
    u8 _pad0x48A91C[0x48A91C];
    be<u8> mField0x48A91C;
};

PAINTSPLASH_OFFSET(Holder023E019C, mField0x48A91C, 0x48A91C);

static u32 getField0x48A91C_023E019C(Holder023E019C* self)
{
    PAINTSPLASH_FUNC(0x023E019C, u32, self);
    return self->mField0x48A91C;
}

VERIFY(0x023E019C, getField0x48A91C_023E019C);
