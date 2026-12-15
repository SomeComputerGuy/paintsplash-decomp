#include "paintsplash.h"

struct SoundVoiceHandle026DBFE4 {
    u8 _opaque0x0[0x1B4];
};

struct PlaybackVoice026DBFE4 {
    SoundVoiceHandle026DBFE4 mChannels0x0[2];
    be<s32> mChannelCount0x368;
};

PAINTSPLASH_SIZE(SoundVoiceHandle026DBFE4, 0x1B4);
PAINTSPLASH_OFFSET(PlaybackVoice026DBFE4, mChannelCount0x368, 0x368);

static void stopPlaybackChannels_026DBFE4(PlaybackVoice026DBFE4* self)
{
    PAINTSPLASH_FUNC(0x026DBFE4, void, self);
    for (s32 channel = 0; channel < self->mChannelCount0x368.get(); ++channel) {
        gabi::call<void>(0x026DBE94u, gabi::ea(self) + (u32)channel * 0x1B4u, 1u);
    }
}

VERIFY(0x026DBFE4, stopPlaybackChannels_026DBFE4);
