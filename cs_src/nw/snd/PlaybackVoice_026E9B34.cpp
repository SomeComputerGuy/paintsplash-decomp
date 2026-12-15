#include "paintsplash.h"

struct SoundVoiceHandle026E9B34 {
    u8 mOpaque;
};

struct PlaybackVoicePool026E9B34 {
    u8 mOpaque;
};

struct PlaybackVoice026E9B34 {
    u8 _pad0x368[0x368];
    be<s32> mChannelCount;
    u8 _pad0x3A0[0x34];
    be<s32> mPriority;
};

PAINTSPLASH_OFFSET(PlaybackVoice026E9B34, mChannelCount, 0x368);
PAINTSPLASH_OFFSET(PlaybackVoice026E9B34, mPriority, 0x3A0);

static void setPriority_026E9B34(PlaybackVoice026E9B34* self, s32 priority)
{
    PAINTSPLASH_FUNC(0x026E9B34, void, self, priority);
    self->mPriority = priority;
    PlaybackVoicePool026E9B34* pool = gabi::call<PlaybackVoicePool026E9B34*>(0x026DBD48);
    gabi::call<void>(0x026E9AE8, pool, self);
    for (s32 channel = 0; channel < self->mChannelCount; ++channel) {
        SoundVoiceHandle026E9B34* handle = gabi::at<SoundVoiceHandle026E9B34>(gabi::ea(self) + (u32)channel * 0x1B4u);
        gabi::call<void>(0x026E6BB0, handle, (s32)self->mPriority);
    }
}

VERIFY(0x026E9B34, setPriority_026E9B34);
