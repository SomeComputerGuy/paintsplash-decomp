#include "paintsplash.h"

struct PlaybackVoiceLink026DE080 {
    be<u32> next;
    be<u32> previous;
};

struct PlaybackVoice026DE080 {
    u8 _pad0[0x368];
    be<s32> mChannelCount;
    be<u32> mCallback;
    be<u32> mCallbackArgument;
    be<u8> mAllocated;
    be<u8> mStartRequested;
    be<u8> mRunning;
    be<u8> mPauseRequested;
    u8 _pad1[8];
    be<u16> mDirty;
    u8 _pad2[0x3B0 - 0x382];
    u8 mMainMixChannels[0x48];
    u8 _pad3[0xD8];
    PlaybackVoiceLink026DE080 mPoolLink;
};

PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mChannelCount, 0x368);
PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mCallback, 0x36C);
PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mAllocated, 0x374);
PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mStartRequested, 0x375);
PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mRunning, 0x376);
PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mPauseRequested, 0x377);
PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mDirty, 0x380);
PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mMainMixChannels, 0x3B0);
PAINTSPLASH_OFFSET(PlaybackVoice026DE080, mPoolLink, 0x4D0);
PAINTSPLASH_SIZE(PlaybackVoice026DE080, 0x4D8);

static PlaybackVoice026DE080* constructPlaybackVoice_026DE080(PlaybackVoice026DE080* voice)
{
    PAINTSPLASH_FUNC(0x026DE080, PlaybackVoice026DE080*, voice);
    if (!voice) {
        voice = gabi::at<PlaybackVoice026DE080>(gabi::call<u32>(0x02413DAC, 0x4D8u));
        if (!voice) return voice;
    }
    gabi::call<void>(0x02745FEC, voice, 2u, 0x1B4u, 0x026DE01Cu);
    voice->mAllocated = 0, voice->mRunning = 0, voice->mPauseRequested = 0, voice->mStartRequested = 0, voice->mChannelCount = 0, voice->mCallback = 0, voice->mDirty = 0;
    gabi::call<void>(0x02745FEC, voice->mMainMixChannels, 2u, 0x18u, 0x026EA418u);
    gabi::call<void>(0x02745FEC, reinterpret_cast<u8*>(voice) + 0x3F8, 2u, 0x50u, 0x026EA8C0u);
    voice->mPoolLink.next = 0, voice->mPoolLink.previous = 0;
    return voice;
}

VERIFY(0x026DE080, constructPlaybackVoice_026DE080);
