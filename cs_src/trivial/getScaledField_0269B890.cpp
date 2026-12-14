#include "paintsplash.h"

struct Inner0269B890 {
    u8 _pad0x18[0x18];
    be<u16> mField0x18;
};

struct Object0269B890 {
    gptr<Inner0269B890> mInner;
    u8 _pad0x7[0x3];
    be<u8> mField0x7;
};

PAINTSPLASH_OFFSET(Inner0269B890, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0269B890, mInner, 0x0);
PAINTSPLASH_OFFSET(Object0269B890, mField0x7, 0x7);

static u32 getScaledField_0269B890(Object0269B890* self)
{
    PAINTSPLASH_FUNC(0x0269B890, u32, self);
    u32 scaled = (((u32)self->mInner->mField0x18 + 0xFFu) & 0xFFFFFF00u);
    return scaled * (u32)self->mField0x7;
}

VERIFY(0x0269B890, getScaledField_0269B890);
