#include "paintsplash.h"

struct PlaybackVoiceChannel026DC448 {
    be<u32> mSampleFormat;
    u8 _pad0x4[0x1B0];
};

PAINTSPLASH_SIZE(PlaybackVoiceChannel026DC448, 0x1B4);

struct PlaybackVoice026DC448 {
    u8 _pad0x368[0x368];
    be<s32> mChannelCount;
    u8 _pad0x36C[0x15C];
    be<u32> mSampleFormat;
};

PAINTSPLASH_OFFSET(PlaybackVoice026DC448, mChannelCount, 0x368);
PAINTSPLASH_OFFSET(PlaybackVoice026DC448, mSampleFormat, 0x4C8);

static void setPlaybackVoiceSampleFormat_026DC448(PlaybackVoice026DC448* self, u32 format)
{
    PAINTSPLASH_FUNC(0x026DC448, void, self, format);
    s32 count = self->mChannelCount; self->mSampleFormat = format;
    if (count <= 0) return; s32 channel = 0;
    while (true) {
        gabi::at<PlaybackVoiceChannel026DC448>(gabi::ea(self) + 0x168u + (u32)channel * 0x1B4u)->mSampleFormat = format;
        channel++;
        if (channel >= self->mChannelCount) return; format = self->mSampleFormat;
    }
}

VERIFY(0x026DC448, setPlaybackVoiceSampleFormat_026DC448);
