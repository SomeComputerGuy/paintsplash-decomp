#include "paintsplash.h"

struct PlaybackVoice026DE980 {
    u8 _pad0x36C[0x36C];
    be<u32> mCallback;
    be<u32> mCallbackArgument;
};

struct PlaybackVoicePool026DE980 {
    u8 _pad0x04[0x04];
    be<s32> mCount;
    be<u32> mRootNext;
};

PAINTSPLASH_OFFSET(PlaybackVoice026DE980, mCallback, 0x36C);
PAINTSPLASH_OFFSET(PlaybackVoice026DE980, mCallbackArgument, 0x370);
PAINTSPLASH_OFFSET(PlaybackVoicePool026DE980, mCount, 0x04);
PAINTSPLASH_OFFSET(PlaybackVoicePool026DE980, mRootNext, 0x08);

static void stopAll026DE980(PlaybackVoicePool026DE980* self)
{
    PAINTSPLASH_FUNC(0x026DE980, void, self);
    while (self->mCount) {
        PlaybackVoice026DE980* voice = gabi::at<PlaybackVoice026DE980>(self->mRootNext - 0x4D0u);
        gabi::call<void>(0x026DC050, voice);
        u32 callback = voice->mCallback; u32 argument = voice->mCallbackArgument;
        if (callback) gabi::call_ptr<void>(callback, voice, 1u, argument);
        gabi::call<void>(0x026DC39C, voice);
    }
}

VERIFY(0x026DE980, stopAll026DE980);
