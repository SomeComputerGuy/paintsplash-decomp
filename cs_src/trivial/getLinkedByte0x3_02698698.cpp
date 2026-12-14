#include "paintsplash.h"

struct LinkedTarget02698698 {
    u8 _pad0x3[0x3];
    be<u8> mField0x3;
};

struct LinkedOwner02698698 {
    u8 _pad0xC[0xC];
    gptr<LinkedTarget02698698> mField0xC;
};

PAINTSPLASH_OFFSET(LinkedOwner02698698, mField0xC, 0xC);
PAINTSPLASH_OFFSET(LinkedTarget02698698, mField0x3, 0x3);

static u8 getLinkedByte0x3_02698698(LinkedOwner02698698* self)
{
    PAINTSPLASH_FUNC(0x02698698, u8, self);
    return self->mField0xC->mField0x3;
}

VERIFY(0x02698698, getLinkedByte0x3_02698698);
