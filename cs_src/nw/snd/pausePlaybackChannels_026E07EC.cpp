#include "paintsplash.h"

struct SoundVoiceHandle026E07EC {
    u8 _opaque0x0[0x1B4];
};

struct PlaybackVoice026E07EC {
    SoundVoiceHandle026E07EC mChannels0x0[2];
    be<s32> mChannelCount0x368;
};

PAINTSPLASH_SIZE(SoundVoiceHandle026E07EC, 0x1B4);
PAINTSPLASH_OFFSET(PlaybackVoice026E07EC, mChannelCount0x368, 0x368);

static void pausePlaybackChannels_026E07EC(PlaybackVoice026E07EC* self)
{
    PAINTSPLASH_FUNC(0x026E07EC, void, self);
    for (s32 channel = 0; channel < self->mChannelCount0x368.get(); ++channel) {
        gabi::call<void>(0x026DBE94u, gabi::ea(self) + (u32)channel * 0x1B4u, 2u);
    }
}

VERIFY(0x026E07EC, pausePlaybackChannels_026E07EC);
