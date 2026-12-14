#include "paintsplash.h"

struct Owner025E6BC8 {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Owner025E6BC8, mField0x4, 0x4);

static void clearField0x4_025E6BC8(Owner025E6BC8* self)
{
    PAINTSPLASH_FUNC(0x025E6BC8, void, self);
    self->mField0x4 = 0;
}

VERIFY(0x025E6BC8, clearField0x4_025E6BC8);
