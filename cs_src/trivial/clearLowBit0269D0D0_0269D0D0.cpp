#include "paintsplash.h"

struct Flags0269D0D0 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    u8 _pad0x8[2];
    be<u8> mField0xA;
};

PAINTSPLASH_OFFSET(Flags0269D0D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Flags0269D0D0, mField0xA, 0xA);

static void clearLowBit0269D0D0(Flags0269D0D0* self)
{
    PAINTSPLASH_FUNC(0x0269D0D0, void, self);
    self->mField0x4 &= ~1u;
}

VERIFY(0x0269D0D0, clearLowBit0269D0D0);
