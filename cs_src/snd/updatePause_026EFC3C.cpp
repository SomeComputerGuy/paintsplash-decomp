#include "paintsplash.h"

PAINTSPLASH_OPAQUE(PlaybackVoice026EFC3C);

struct PlaybackChannel026EFC3C {
    gptr<PlaybackVoice026EFC3C> mVoice;
    u8 _pad0x4[0x4C8 - 4];
};

struct StreamPlayback026EFC3C {
    u8 _pad0x26[0x26];
    be<u8> mPaused;
    u8 _pad0x188[0x188 - 0x27];
    be<u8> mEffectivePaused;
    be<u8> mLoadingPaused;
    u8 _pad0x49C[0x49C - 0x18A];
    be<u32> mChannelCount;
    u8 _pad0x4A8[0x4A8 - 0x4A0];
    PlaybackChannel026EFC3C mChannels[64];
};

PAINTSPLASH_OFFSET(StreamPlayback026EFC3C, mPaused, 0x26);
PAINTSPLASH_OFFSET(StreamPlayback026EFC3C, mEffectivePaused, 0x188);
PAINTSPLASH_OFFSET(StreamPlayback026EFC3C, mLoadingPaused, 0x189);
PAINTSPLASH_OFFSET(StreamPlayback026EFC3C, mChannelCount, 0x49C);
PAINTSPLASH_OFFSET(StreamPlayback026EFC3C, mChannels, 0x4A8);

static void updatePause_026EFC3C(StreamPlayback026EFC3C* self)
{
    PAINTSPLASH_FUNC(0x026EFC3C, void, self);
    u32 pause = self->mPaused != 0 ? 1 : 0;
    if (self->mLoadingPaused != 0)
        pause = 1;
    if (pause == self->mEffectivePaused)
        return;
    u32 count = self->mChannelCount;
    for (u32 index = 0; index < count; ++index) {
        PlaybackVoice026EFC3C* voice = self->mChannels[index].mVoice.get();
        if (voice != nullptr) {
            gabi::call<void>(0x026DC428, voice, pause);
            count = self->mChannelCount;
        }
    }
    self->mEffectivePaused = (u8)pause;
}

VERIFY(0x026EFC3C, updatePause_026EFC3C);
