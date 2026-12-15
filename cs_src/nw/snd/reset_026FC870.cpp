#include "paintsplash.h"

struct ChannelParameters026FC870 {
    u8 _pad0x24[0x24];
    be<u8> mFlags[5];
    u8 _pad0x170[0x147];
    be<u32> mChannelMask;
};

PAINTSPLASH_OFFSET(ChannelParameters026FC870, mFlags, 0x24);
PAINTSPLASH_OFFSET(ChannelParameters026FC870, mChannelMask, 0x170);

static void reset_026FC870(ChannelParameters026FC870* self)
{
    PAINTSPLASH_FUNC(0x026FC870, void, self);
    for (u32 i = 0; i < 5; ++i) {
        self->mFlags[i] = 0;
    }
    gabi::call<void>(0x026F9E04u, gabi::at<u8>(gabi::ea(self) + 0x2Cu)); self->mChannelMask = 0;
}

VERIFY(0x026FC870, reset_026FC870);
