#include "paintsplash.h"

struct Init021756C4 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Init021756C4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Init021756C4, mField0x14, 0x14);

static void initFields0x10And0x14_021756C4(Init021756C4* self)
{
    PAINTSPLASH_FUNC(0x021756C4, void, self);
    self->mField0x10 = 2u; self->mField0x14 = 0u;
}

VERIFY(0x021756C4, initFields0x10And0x14_021756C4);
