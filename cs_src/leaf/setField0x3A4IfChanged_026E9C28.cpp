#include "paintsplash.h"

struct Object026E9C28 {
    u8 _pad0x380[0x380];
    be<u16> mFlags0x380;
    u8 _padTo3A4[34];
    be<u32> mField0x3A4;
};

PAINTSPLASH_OFFSET(Object026E9C28, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Object026E9C28, mField0x3A4, 0x3A4);

static void setmField0x3A4_026E9C28(Object026E9C28* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E9C28, void, self, value);
    if (value == (u32)self->mField0x3A4) return;
    self->mField0x3A4 = value, self->mFlags0x380 |= 0x8u;
}

VERIFY(0x026E9C28, setmField0x3A4_026E9C28);
