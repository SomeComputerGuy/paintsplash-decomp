#include "paintsplash.h"

struct OffsetHolder026F9BE4 {
    u8 _pad0x10[0x10];
    be<u32> mOffset0x10;
};

PAINTSPLASH_OFFSET(OffsetHolder026F9BE4, mOffset0x10, 0x10);

static u32 getSelfPlusOffset0x10_026F9BE4(OffsetHolder026F9BE4* self)
{
    PAINTSPLASH_FUNC(0x026F9BE4, u32, self);
    return gabi::ea(self) + self->mOffset0x10;
}

VERIFY(0x026F9BE4, getSelfPlusOffset0x10_026F9BE4);
