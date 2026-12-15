#include "paintsplash.h"

struct PlaybackVoicePool026EA164 {
    u8 _pad0x10[0x10];
    be<s32> mFreeCount;
    gptr<void> mFreeNext;
};

struct PlaybackVoice026EA164 {
    u8 _pad0x3A0[0x3A0];
    be<u32> mPriority;
};

PAINTSPLASH_OFFSET(PlaybackVoicePool026EA164, mFreeCount, 0x10);
PAINTSPLASH_OFFSET(PlaybackVoicePool026EA164, mFreeNext, 0x14);
PAINTSPLASH_OFFSET(PlaybackVoice026EA164, mPriority, 0x3A0);

static void* acquire_026EA164(PlaybackVoicePool026EA164* self, s32 channels, u32 priority, u32 callback, u32 argument, u32 allocationMode)
{
    PAINTSPLASH_FUNC(0x026EA164, void*, self, channels, priority, callback, argument, allocationMode);
    if (!self->mFreeCount) {
        if (!gabi::call<u32>(0x026EA0A8, self, (s32)priority)) return nullptr;
    }
    void* link = self->mFreeNext.get();
    PlaybackVoice026EA164* voice = gabi::at<PlaybackVoice026EA164>(gabi::ea(link) - 0x4D0u);
    if (!gabi::call<u32>(0x026E9838, voice, channels, priority, callback, argument, allocationMode)) return nullptr;
    voice->mPriority = priority & 0xFFu;
    gabi::call<void>(0x0269660C, reinterpret_cast<u8*>(self) + 0x10, reinterpret_cast<u8*>(voice) + 0x4D0);
    gabi::call<void>(0x026E9A5C, self, voice);
    return voice;
}

VERIFY(0x026EA164, acquire_026EA164);
