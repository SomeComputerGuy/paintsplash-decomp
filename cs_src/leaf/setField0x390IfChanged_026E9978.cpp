#include "paintsplash.h"

struct Object026E9978 {
    u8 _pad0x380[0x380];
    be<u16> mFlags0x380;
    u8 _padTo390[14];
    be<u32> mField0x390;
};

PAINTSPLASH_OFFSET(Object026E9978, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Object026E9978, mField0x390, 0x390);

static void setmField0x390_026E9978(Object026E9978* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E9978, void, self, value);
    if (value == (u32)self->mField0x390) return;
    self->mField0x390 = value, self->mFlags0x380 |= 0x8u;
}

VERIFY(0x026E9978, setmField0x390_026E9978);
