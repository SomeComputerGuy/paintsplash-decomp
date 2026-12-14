#include "paintsplash.h"

struct Object026E9998 {
    u8 _pad0x380[0x380];
    be<u16> mFlags0x380;
    u8 _padTo394[18];
    be<u32> mField0x394;
};

PAINTSPLASH_OFFSET(Object026E9998, mFlags0x380, 0x380);
PAINTSPLASH_OFFSET(Object026E9998, mField0x394, 0x394);

static void setmField0x394_026E9998(Object026E9998* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E9998, void, self, value);
    if (value == (u32)self->mField0x394) return;
    self->mField0x394 = value, self->mFlags0x380 |= 0x8u;
}

VERIFY(0x026E9998, setmField0x394_026E9998);
