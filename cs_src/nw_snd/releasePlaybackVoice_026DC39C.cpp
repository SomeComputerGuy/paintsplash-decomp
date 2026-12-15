#include "paintsplash.h"

struct PlaybackVoice026DC39C {
    u8 _pad0x368[0x368];
    be<s32> mChannelCount;
    u8 _pad0x36C[0x8];
    be<u8> mAllocated;
};

PAINTSPLASH_OFFSET(PlaybackVoice026DC39C, mChannelCount, 0x368);
PAINTSPLASH_OFFSET(PlaybackVoice026DC39C, mAllocated, 0x374);

static void releasePlaybackVoice026DC39C(PlaybackVoice026DC39C* self)
{
    PAINTSPLASH_FUNC(0x026DC39C, void, self);
    if (!self->mAllocated) return;
    for (s32 channel = 0; channel < self->mChannelCount; ++channel)
        gabi::call<void>(0x026DC2E0, gabi::ea(self) + (u32)channel * 0x1B4);
    self->mChannelCount = 0;
    u32 pool = gabi::call<u32>(0x026DBD48);
    gabi::call<void>(0x026DC344, pool, self);
    self->mAllocated = 0;
}

VERIFY(0x026DC39C, releasePlaybackVoice026DC39C);
