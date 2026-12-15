#include "paintsplash.h"

struct ChannelTable026F9304 {
    u8 _pad0x10[0x10];
    be<u16> mKind0x10;
    u8 _pad0x12[0x2];
    be<u32> mOffset0x14;
};

PAINTSPLASH_OFFSET(ChannelTable026F9304, mKind0x10, 0x10);
PAINTSPLASH_OFFSET(ChannelTable026F9304, mOffset0x14, 0x14);

static u32 channelTableReference_026F9304(ChannelTable026F9304* self)
{
    PAINTSPLASH_FUNC(0x026F9304, u32, self);
    if (self->mKind0x10 != 0x0101) return 0;
    return gabi::ea(self) + self->mOffset0x14;
}

VERIFY(0x026F9304, channelTableReference_026F9304);
