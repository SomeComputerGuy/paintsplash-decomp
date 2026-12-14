#include "paintsplash.h"

struct Object025DA59C {
    u8 _pad0x73[0x73];
    be<u8> mField0x73;
};

PAINTSPLASH_OFFSET(Object025DA59C, mField0x73, 0x73);

static void setByte0x73_025DA59C(Object025DA59C* self)
{
    PAINTSPLASH_FUNC(0x025DA59C, void, self);
    self->mField0x73 = 1;
}

VERIFY(0x025DA59C, setByte0x73_025DA59C);
