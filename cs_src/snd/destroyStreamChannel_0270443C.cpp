#include "paintsplash.h"

struct StreamChannel0270443C {
    u8 _pad0x8[8];
    be<u32> mAdpcmState0x8;
};

PAINTSPLASH_OFFSET(StreamChannel0270443C, mAdpcmState0x8, 0x8);

static void destroyStreamChannel_0270443C(StreamChannel0270443C* channel, u32 flags)
{
    PAINTSPLASH_FUNC(0x0270443C, void, channel, flags);
    if (channel == nullptr) {
        return;
    }
    gabi::call<void>(0x0274616C, &channel->mAdpcmState0x8, 0x20u, 0x20u, 0x02704428u, 0u, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, channel);
    }
}

VERIFY(0x0270443C, destroyStreamChannel_0270443C);
