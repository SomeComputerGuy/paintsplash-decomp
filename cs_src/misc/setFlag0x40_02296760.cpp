#include "paintsplash.h"

struct Flag40_02296760 {
    u8 _pad0x0[0x40];
    be<u8> mField0x40;
};

PAINTSPLASH_OFFSET(Flag40_02296760, mField0x40, 0x40);

static void setFlag0x40_02296760(Flag40_02296760* self)
{
    PAINTSPLASH_FUNC(0x02296760, void, self);
    self->mField0x40 = 1;
}

VERIFY(0x02296760, setFlag0x40_02296760);
