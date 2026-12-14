#include "paintsplash.h"

struct Owner025E3E6C {
    u8 _pad0x10[0x10];
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Owner025E3E6C, mField0x10, 0x10);

static void clearField0x10_025E3E6C(Owner025E3E6C* self)
{
    PAINTSPLASH_FUNC(0x025E3E6C, void, self);
    self->mField0x10 = 0;
}

VERIFY(0x025E3E6C, clearField0x10_025E3E6C);
