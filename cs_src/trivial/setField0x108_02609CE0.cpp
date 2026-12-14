#include "paintsplash.h"

struct Owner02609CE0 {
    u8 _pad0x108[0x108];
    be<u8> mField0x108;
};

PAINTSPLASH_OFFSET(Owner02609CE0, mField0x108, 0x108);

static void setField0x108_02609CE0(Owner02609CE0* self)
{
    PAINTSPLASH_FUNC(0x02609CE0, void, self);
    self->mField0x108 = 1;
}

VERIFY(0x02609CE0, setField0x108_02609CE0);
