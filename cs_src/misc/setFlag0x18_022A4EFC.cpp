#include "paintsplash.h"

struct Flag18_022A4EFC {
    u8 _pad0x0[0x18];
    be<u8> mField0x18;
};

PAINTSPLASH_OFFSET(Flag18_022A4EFC, mField0x18, 0x18);

static void setFlag0x18_022A4EFC(Flag18_022A4EFC* self)
{
    PAINTSPLASH_FUNC(0x022A4EFC, void, self);
    self->mField0x18 = 1;
}

VERIFY(0x022A4EFC, setFlag0x18_022A4EFC);
