#include "paintsplash.h"

struct StreamInfo026F92C4 {
    be<u16> mKind0x0;
    u8 _pad0x2[0x2];
    be<u32> mOffset0x4;
};

PAINTSPLASH_OFFSET(StreamInfo026F92C4, mKind0x0, 0x0);
PAINTSPLASH_OFFSET(StreamInfo026F92C4, mOffset0x4, 0x4);

static u32 streamInfoReference_026F92C4(StreamInfo026F92C4* self)
{
    PAINTSPLASH_FUNC(0x026F92C4, u32, self);
    if (self->mKind0x0 != 0x4100) return 0;
    return gabi::ea(self) + self->mOffset0x4;
}

VERIFY(0x026F92C4, streamInfoReference_026F92C4);
