#include "paintsplash.h"

struct Object026DBD94 {
    u8 _pad0x375[0x375];
    be<u8> mByte0x375;
    u8 _pad0x377[0x1];
    be<u8> mByte0x377;
    u8 _pad0x380[0x8];
    be<u16> mFlags0x380;
};

PAINTSPLASH_OFFSET(Object026DBD94, mByte0x375, 0x375);
PAINTSPLASH_OFFSET(Object026DBD94, mByte0x377, 0x377);
PAINTSPLASH_OFFSET(Object026DBD94, mFlags0x380, 0x380);

static void markObject_026DBD94(Object026DBD94* self)
{
    PAINTSPLASH_FUNC(0x026DBD94, void, self);
    self->mByte0x375 = 1u, self->mByte0x377 = 0u, self->mFlags0x380 |= 0x1u;
}

VERIFY(0x026DBD94, markObject_026DBD94);
