#include "paintsplash.h"

struct LinkedTarget0269868C {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

struct LinkedOwner0269868C {
    u8 _pad0xC[0xC];
    gptr<LinkedTarget0269868C> mField0xC;
};

PAINTSPLASH_OFFSET(LinkedOwner0269868C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(LinkedTarget0269868C, mField0x1, 0x1);

static u8 getLinkedByte0x1_0269868C(LinkedOwner0269868C* self)
{
    PAINTSPLASH_FUNC(0x0269868C, u8, self);
    return self->mField0xC->mField0x1;
}

VERIFY(0x0269868C, getLinkedByte0x1_0269868C);
