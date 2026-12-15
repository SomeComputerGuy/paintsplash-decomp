#include "paintsplash.h"

struct SoundVoiceHandle026E0780 {
    u8 _opaque0x0[0x1B4];
};

struct PlaybackVoice026E0780 {
    SoundVoiceHandle026E0780 mChannels0x0[2];
    be<s32> mChannelCount0x368;
};

PAINTSPLASH_SIZE(SoundVoiceHandle026E0780, 0x1B4);
PAINTSPLASH_OFFSET(PlaybackVoice026E0780, mChannelCount0x368, 0x368);

static void startPlaybackChannels_026E0780(PlaybackVoice026E0780* self)
{
    PAINTSPLASH_FUNC(0x026E0780, void, self);
    for (s32 channel = 0; channel < self->mChannelCount0x368.get(); ++channel) {
        gabi::call<void>(0x026DBE94u, gabi::ea(self) + (u32)channel * 0x1B4u, 0u);
    }
}

VERIFY(0x026E0780, startPlaybackChannels_026E0780);
