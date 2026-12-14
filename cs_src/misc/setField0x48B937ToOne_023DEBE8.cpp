#include "paintsplash.h"

struct Holder023DEBE8 {
    u8 _pad0x48B937[0x48B937];
    be<u8> mField0x48B937;
};

PAINTSPLASH_OFFSET(Holder023DEBE8, mField0x48B937, 0x48B937);

static void setField0x48B937ToOne_023DEBE8(Holder023DEBE8* self)
{
    PAINTSPLASH_FUNC(0x023DEBE8, void, self);
    self->mField0x48B937 = 1;
}

VERIFY(0x023DEBE8, setField0x48B937ToOne_023DEBE8);
