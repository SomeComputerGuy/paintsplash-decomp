#include "paintsplash.h"

struct LinkedObject024262E0 {
    u8 _pad0xE4[0xE4];
    be<u8> mField0xE4;
};

struct Object024262E0 {
    u8 _pad0xEC[0xEC];
    gptr<LinkedObject024262E0> mLinkedObject0xEC;
};

PAINTSPLASH_OFFSET(LinkedObject024262E0, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(Object024262E0, mLinkedObject0xEC, 0xEC);

static u32 getLinkedByte0xE4OrZero_024262E0(Object024262E0* self)
{
    PAINTSPLASH_FUNC(0x024262E0, u32, self);
    LinkedObject024262E0* linked = self->mLinkedObject0xEC;
    if (linked == nullptr) {
        return 0u;
    }
    return linked->mField0xE4;
}

VERIFY(0x024262E0, getLinkedByte0xE4OrZero_024262E0);
