#include "paintsplash.h"

struct Owner023878CC {
    u8 _pad0x9A[0x9A];
    be<u8> mField0x9A;
    be<u8> mField0x9B;
};

PAINTSPLASH_OFFSET(Owner023878CC, mField0x9A, 0x9A);
PAINTSPLASH_OFFSET(Owner023878CC, mField0x9B, 0x9B);

static void setField0x9BAndClearField0x9A_023878CC(Owner023878CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023878CC, void, self, value);
    self->mField0x9B = (u8)value; self->mField0x9A = 0;
}

VERIFY(0x023878CC, setField0x9BAndClearField0x9A_023878CC);
