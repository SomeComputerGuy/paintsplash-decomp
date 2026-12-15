#include "paintsplash.h"

struct OffsetHolder026FA770 {
    u8 _pad0x4[0x4];
    be<u32> mOffset0x4;
};

PAINTSPLASH_OFFSET(OffsetHolder026FA770, mOffset0x4, 0x4);

static u32 getSelfPlusOffset0x4_026FA770(OffsetHolder026FA770* self)
{
    PAINTSPLASH_FUNC(0x026FA770, u32, self);
    return gabi::ea(self) + self->mOffset0x4;
}

VERIFY(0x026FA770, getSelfPlusOffset0x4_026FA770);
