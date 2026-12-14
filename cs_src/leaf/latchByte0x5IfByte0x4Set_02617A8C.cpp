#include "paintsplash.h"

struct Object02617A8C {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
    be<u8> mField0x5;
};

PAINTSPLASH_OFFSET(Object02617A8C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02617A8C, mField0x5, 0x5);

static u32 latchByte0x5IfByte0x4Set_02617A8C(Object02617A8C* self)
{
    PAINTSPLASH_FUNC(0x02617A8C, u32, self);
    if (self->mField0x4 == 0) return 0;
    if (self->mField0x5 != 0) return 1;
    self->mField0x5 = 1;
    return 1;
}

VERIFY(0x02617A8C, latchByte0x5IfByte0x4Set_02617A8C);
