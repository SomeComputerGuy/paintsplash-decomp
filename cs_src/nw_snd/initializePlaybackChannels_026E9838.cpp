#include "paintsplash.h"
#include "Class_026E9838.h"

struct PlaybackChannels026E9838 {
    u8 _pad0x368[0x368];
    be<u32> mChannelCount;
    u8 _pad0x36C[8];
    be<u8> mField0x374;
};

PAINTSPLASH_OFFSET(PlaybackChannels026E9838, mChannelCount, 0x368);
PAINTSPLASH_OFFSET(PlaybackChannels026E9838, mField0x374, 0x374);

struct PlaybackChannel026E9838 {
    u8 _pad[0x1B4];
};

PAINTSPLASH_SIZE(PlaybackChannel026E9838, 0x1B4);

static u32 initializePlaybackChannels_026E9838(Class_026E9838* self, s32 channels, u32 argument5, u32 argument6, u32 argument7, u32 argument8)
{
    PAINTSPLASH_FUNC(0x026E9838, u32, self, channels, argument5, argument6, argument7, argument8);
    u32 count = 2;
    if (channels <= 2) count = channels < 1 ? 1u : (u32)channels;
    gabi::store<u32>(gabi::ea(self) + 0x368u, 0u);
    u32 initialized = 0;
    if ((s32)count > 0) {
        u32 current = gabi::ea(self);
        u32 remaining = count;
        while (true) {
            if (gabi::call<u32>(0x026E6A70, current, argument5, argument8) == 0) break;
            --remaining;
            current += (u32)sizeof(PlaybackChannel026E9838);
            ++initialized;
            if (remaining == 0) break;
        }
    }
    if (initialized == count) {
        self->field_0x368 = count;
        gabi::call<void>(0x026E9748, gabi::ea(self), argument6, argument7);
        self->field_0x374 = 1;
        return 1u;
    }
    PlaybackChannel026E9838* channelArray = gabi::at<PlaybackChannel026E9838>(gabi::ea(self));
    for (u32 i = 0; i < initialized; ++i) {
        gabi::call<void>(0x026DC2E0, gabi::ea(&channelArray[i]));
    }
    return 0u;
}

VERIFY(0x026E9838, initializePlaybackChannels_026E9838);
