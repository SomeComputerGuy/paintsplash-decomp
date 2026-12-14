#include "paintsplash.h"

struct Holder023DEBF8 {
    u8 _pad0x48B937[0x48B937];
    be<u8> mField0x48B937;
};

PAINTSPLASH_OFFSET(Holder023DEBF8, mField0x48B937, 0x48B937);

static void setField0x48B937ToZero_023DEBF8(Holder023DEBF8* self)
{
    PAINTSPLASH_FUNC(0x023DEBF8, void, self);
    self->mField0x48B937 = 0;
}

VERIFY(0x023DEBF8, setField0x48B937ToZero_023DEBF8);
