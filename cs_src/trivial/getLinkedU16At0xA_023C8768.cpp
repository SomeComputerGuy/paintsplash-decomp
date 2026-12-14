#include "paintsplash.h"

struct LinkedU16Target023C8768 {
    u8 _pad0xA[0xA];
    be<u16> mField0xA;
};

struct LinkedU16Owner023C8768 {
    u8 _pad0x30[0x30];
    gptr<LinkedU16Target023C8768> mField0x30;
};

PAINTSPLASH_OFFSET(LinkedU16Owner023C8768, mField0x30, 0x30);
PAINTSPLASH_OFFSET(LinkedU16Target023C8768, mField0xA, 0xA);

static u16 getLinkedU16At0xA_023C8768(LinkedU16Owner023C8768* self)
{
    PAINTSPLASH_FUNC(0x023C8768, u16, self);
    return self->mField0x30->mField0xA;
}

VERIFY(0x023C8768, getLinkedU16At0xA_023C8768);
