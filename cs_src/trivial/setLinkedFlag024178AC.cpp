#include "paintsplash.h"

struct LinkedObject024178AC {
    u8 _pad0x22C[0x22C];
    be<u8> mField0x22C;
};

PAINTSPLASH_OFFSET(LinkedObject024178AC, mField0x22C, 0x22C);

struct Object024178AC {
    u8 _pad0x20[0x20];
    gptr<LinkedObject024178AC> mLinkedObject0x20;
};

PAINTSPLASH_OFFSET(Object024178AC, mLinkedObject0x20, 0x20);

static void setLinkedFlag_024178AC(Object024178AC* self)
{
    PAINTSPLASH_FUNC(0x024178AC, void, self);
    LinkedObject024178AC* linkedObject = self->mLinkedObject0x20;
    if (!linkedObject) return;
    linkedObject->mField0x22C = 1;
}

VERIFY(0x024178AC, setLinkedFlag_024178AC);
