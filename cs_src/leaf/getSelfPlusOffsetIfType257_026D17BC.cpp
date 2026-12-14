#include "paintsplash.h"

struct Object026D17BC {
    u8 _pad0x4[0x4];
    be<u16> mType0x4;
    u8 _pad0x8[0x2];
    be<u32> mOffset0x8;
};

PAINTSPLASH_OFFSET(Object026D17BC, mType0x4, 0x4);
PAINTSPLASH_OFFSET(Object026D17BC, mOffset0x8, 0x8);

static u32 getSelfPlusOffsetIfType257_026D17BC(Object026D17BC* self)
{
    PAINTSPLASH_FUNC(0x026D17BC, u32, self);
    if (self->mType0x4 != 257) return 0u;
    return gabi::ea(self) + self->mOffset0x8;
}

VERIFY(0x026D17BC, getSelfPlusOffsetIfType257_026D17BC);
