#include "paintsplash.h"

struct Flag20_022A296C {
    u8 _pad0x0[0x20];
    be<u8> mField0x20;
};

PAINTSPLASH_OFFSET(Flag20_022A296C, mField0x20, 0x20);

static void setFlag0x20_022A296C(Flag20_022A296C* self)
{
    PAINTSPLASH_FUNC(0x022A296C, void, self);
    self->mField0x20 = 1;
}

VERIFY(0x022A296C, setFlag0x20_022A296C);
