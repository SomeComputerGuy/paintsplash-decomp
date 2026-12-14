#include "paintsplash.h"

struct Obj02705850 {
    u8 _pad0x1[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj02705850, mField0x1, 0x1);

static u32 invertBit0OfByte0x1_02705850(Obj02705850* self)
{
    PAINTSPLASH_FUNC(0x02705850, u32, self);
    return ((u32)self->mField0x1 & 1u) ^ 1u;
}

VERIFY(0x02705850, invertBit0OfByte0x1_02705850);
