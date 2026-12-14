#include "paintsplash.h"

struct Owner023878BC {
    u8 _pad0x9A[0x9A];
    be<u8> mField0x9A;
    be<u8> mField0x9B;
};

PAINTSPLASH_OFFSET(Owner023878BC, mField0x9A, 0x9A);
PAINTSPLASH_OFFSET(Owner023878BC, mField0x9B, 0x9B);

static void setField0x9AAndClearField0x9B_023878BC(Owner023878BC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023878BC, void, self, value);
    self->mField0x9A = (u8)value; self->mField0x9B = 0;
}

VERIFY(0x023878BC, setField0x9AAndClearField0x9B_023878BC);
