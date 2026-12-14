#include "paintsplash.h"

struct Holder026762F4 {
    be<u8> mField0x0;
    u8 _pad0x1[0x3];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Holder026762F4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Holder026762F4, mField0x4, 0x4);

static void setField0x4AndFlag0x0_026762F4(Holder026762F4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026762F4, void, self, value);
    self->mField0x4 = value, self->mField0x0 = 1;
}

VERIFY(0x026762F4, setField0x4AndFlag0x0_026762F4);
