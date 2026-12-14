#include "paintsplash.h"

struct Owner025E3E60 {
    u8 _pad0x10[0x10];
    be<u8> mField0x10;
};

PAINTSPLASH_OFFSET(Owner025E3E60, mField0x10, 0x10);

static void setField0x10_025E3E60(Owner025E3E60* self)
{
    PAINTSPLASH_FUNC(0x025E3E60, void, self);
    self->mField0x10 = 1;
}

VERIFY(0x025E3E60, setField0x10_025E3E60);
