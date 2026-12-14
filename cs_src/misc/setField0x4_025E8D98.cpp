#include "paintsplash.h"

struct Owner025E8D98 {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Owner025E8D98, mField0x4, 0x4);

static void setField0x4_025E8D98(Owner025E8D98* self)
{
    PAINTSPLASH_FUNC(0x025E8D98, void, self);
    self->mField0x4 = 1;
}

VERIFY(0x025E8D98, setField0x4_025E8D98);
