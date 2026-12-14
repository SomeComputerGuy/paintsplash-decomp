#include "paintsplash.h"

struct LinkedTarget02698680 {
    u8 _pad0x2[0x2];
    be<u8> mField0x2;
};

struct LinkedOwner02698680 {
    u8 _pad0xC[0xC];
    gptr<LinkedTarget02698680> mField0xC;
};

PAINTSPLASH_OFFSET(LinkedOwner02698680, mField0xC, 0xC);
PAINTSPLASH_OFFSET(LinkedTarget02698680, mField0x2, 0x2);

static u8 getLinkedByte0x2_02698680(LinkedOwner02698680* self)
{
    PAINTSPLASH_FUNC(0x02698680, u8, self);
    return self->mField0xC->mField0x2;
}

VERIFY(0x02698680, getLinkedByte0x2_02698680);
