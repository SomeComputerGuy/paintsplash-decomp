#include "paintsplash.h"

struct Flag1A_022A4F1C {
    u8 _pad0x0[0x1A];
    be<u8> mField0x1A;
};

PAINTSPLASH_OFFSET(Flag1A_022A4F1C, mField0x1A, 0x1A);

static void setFlag0x1A_022A4F1C(Flag1A_022A4F1C* self)
{
    PAINTSPLASH_FUNC(0x022A4F1C, void, self);
    self->mField0x1A = 1;
}

VERIFY(0x022A4F1C, setFlag0x1A_022A4F1C);
