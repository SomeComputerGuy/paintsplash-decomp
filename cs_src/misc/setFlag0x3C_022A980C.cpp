#include "paintsplash.h"

struct Flag3C_022A980C {
    u8 _pad0x0[0x3C];
    be<u8> mField0x3C;
};

PAINTSPLASH_OFFSET(Flag3C_022A980C, mField0x3C, 0x3C);

static void setFlag0x3C_022A980C(Flag3C_022A980C* self)
{
    PAINTSPLASH_FUNC(0x022A980C, void, self);
    self->mField0x3C = 1;
}

VERIFY(0x022A980C, setFlag0x3C_022A980C);
