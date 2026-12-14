#include "paintsplash.h"

struct Object02168C9C {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Object02168C9C, mField0x40, 0x40);

static u32 decrementField0x40AndReturnHighBit_02168C9C(Object02168C9C* self)
{
    PAINTSPLASH_FUNC(0x02168C9C, u32, self);
    u32 value = self->mField0x40 - 1u;
    return (self->mField0x40 = value, ((value | (value - 1u)) >> 31) & 1u);
}

VERIFY(0x02168C9C, decrementField0x40AndReturnHighBit_02168C9C);
