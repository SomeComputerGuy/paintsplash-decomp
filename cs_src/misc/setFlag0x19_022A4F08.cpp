#include "paintsplash.h"

struct Flag19_022A4F08 {
    u8 _pad0x0[0x19];
    be<u8> mField0x19;
};

PAINTSPLASH_OFFSET(Flag19_022A4F08, mField0x19, 0x19);

static void setFlag0x19_022A4F08(Flag19_022A4F08* self)
{
    PAINTSPLASH_FUNC(0x022A4F08, void, self);
    self->mField0x19 = 1;
}

VERIFY(0x022A4F08, setFlag0x19_022A4F08);
