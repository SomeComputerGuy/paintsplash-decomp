#include "paintsplash.h"

struct LinkedU16Target023C7F34 {
    u8 _pad0xA[0xA];
    be<u16> mField0xA;
};

struct LinkedU16Owner023C7F34 {
    u8 _pad0x2C[0x2C];
    gptr<LinkedU16Target023C7F34> mField0x2C;
};

PAINTSPLASH_OFFSET(LinkedU16Owner023C7F34, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(LinkedU16Target023C7F34, mField0xA, 0xA);

static u16 getLinkedU16At0xA_023C7F34(LinkedU16Owner023C7F34* self)
{
    PAINTSPLASH_FUNC(0x023C7F34, u16, self);
    return self->mField0x2C->mField0xA;
}

VERIFY(0x023C7F34, getLinkedU16At0xA_023C7F34);
