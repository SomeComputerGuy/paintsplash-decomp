#include "paintsplash.h"

struct LinkedAddressOwner0243202C {
    u8 _pad0xB0[0xB0];
    be<u32> mLinked;
};

PAINTSPLASH_OFFSET(LinkedAddressOwner0243202C, mLinked, 0xB0);

static u32 getLinkedAddressPlusOffset_0243202C(LinkedAddressOwner0243202C* self)
{
    PAINTSPLASH_FUNC(0x0243202C, u32, self);
    return (u32)self->mLinked + 0xB4u;
}

VERIFY(0x0243202C, getLinkedAddressPlusOffset_0243202C);
