#include "paintsplash.h"

struct Object025DA5A8 {
    u8 _pad0x73[0x73];
    be<u8> mField0x73;
};

PAINTSPLASH_OFFSET(Object025DA5A8, mField0x73, 0x73);

static void clearByte0x73_025DA5A8(Object025DA5A8* self)
{
    PAINTSPLASH_FUNC(0x025DA5A8, void, self);
    self->mField0x73 = 0;
}

VERIFY(0x025DA5A8, clearByte0x73_025DA5A8);
