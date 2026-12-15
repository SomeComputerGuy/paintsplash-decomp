#include "paintsplash.h"

struct TrackTable026F92E4 {
    u8 _pad0x8[0x8];
    be<u16> mKind0x8;
    u8 _pad0xA[0x2];
    be<u32> mOffset0xC;
};

PAINTSPLASH_OFFSET(TrackTable026F92E4, mKind0x8, 0x8);
PAINTSPLASH_OFFSET(TrackTable026F92E4, mOffset0xC, 0xC);

static u32 trackTableReference_026F92E4(TrackTable026F92E4* self)
{
    PAINTSPLASH_FUNC(0x026F92E4, u32, self);
    if (self->mKind0x8 != 0x0101) return 0;
    return gabi::ea(self) + self->mOffset0xC;
}

VERIFY(0x026F92E4, trackTableReference_026F92E4);
