#include "paintsplash.h"

struct Object0236C1A8 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Object0236C1A8, mField0x3C, 0x3C);

static void setField0x3CIfZero_0236C1A8(Object0236C1A8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0236C1A8, void, self, value);
    if (self->mField0x3C != 0u) return;
    self->mField0x3C = value;
}

VERIFY(0x0236C1A8, setField0x3CIfZero_0236C1A8);
