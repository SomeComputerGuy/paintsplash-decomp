#include "paintsplash.h"

struct PlaybackVoicePool026EA0A8 {
    u8 _pad0x04[0x04];
    be<s32> mActiveCount;
    gptr<void> mActiveNext;
};

struct PlaybackVoice026EA0A8 {
    u8 _pad0x368[0x368];
    be<u32> mChannelCount;
    be<u32> mCallback;
    be<u32> mCallbackArgument;
    u8 _pad0x3A0[0x3A0 - 0x374];
    be<s32> mPriority;
};

PAINTSPLASH_OFFSET(PlaybackVoicePool026EA0A8, mActiveCount, 0x04);
PAINTSPLASH_OFFSET(PlaybackVoicePool026EA0A8, mActiveNext, 0x08);
PAINTSPLASH_OFFSET(PlaybackVoice026EA0A8, mChannelCount, 0x368);
PAINTSPLASH_OFFSET(PlaybackVoice026EA0A8, mCallback, 0x36C);
PAINTSPLASH_OFFSET(PlaybackVoice026EA0A8, mCallbackArgument, 0x370);
PAINTSPLASH_OFFSET(PlaybackVoice026EA0A8, mPriority, 0x3A0);

static u32 stealVoice_026EA0A8(PlaybackVoicePool026EA0A8* self, s32 priority)
{
    PAINTSPLASH_FUNC(0x026EA0A8, u32, self, priority);
    if (!self->mActiveCount) return 0;
    void* link = self->mActiveNext.get();
    PlaybackVoice026EA0A8* voice = gabi::at<PlaybackVoice026EA0A8>(gabi::ea(link) - 0x4D0u);
    if (voice->mPriority > priority) return 0;
    u32 callback = voice->mCallback, argument = voice->mCallbackArgument, channels = voice->mChannelCount;
    gabi::call<void>(0x026DC050, voice);
    gabi::call<void>(0x026DC39C, voice);
    if (callback) gabi::call_ptr<void>(callback, voice, 2u, argument);
    return channels;
}

VERIFY(0x026EA0A8, stealVoice_026EA0A8);
