#include "paintsplash.h"

struct SampleRateChannel_026DC480 {
    u8 _pad0x16C[0x16C];
    be<u32> sampleRate;
    u8 _padRest[0x1B4 - 0x170];
};

PAINTSPLASH_SIZE(SampleRateChannel_026DC480, 0x1B4);
PAINTSPLASH_OFFSET(SampleRateChannel_026DC480, sampleRate, 0x16C);

struct VoiceWithChannels_026DC480 {
    SampleRateChannel_026DC480 channels[1];
    u8 _padToCount[0x368 - 0x1B4];
    be<s32> channelCount;
};

PAINTSPLASH_OFFSET(VoiceWithChannels_026DC480, channelCount, 0x368);

static void setChannelSampleRates_026DC480(VoiceWithChannels_026DC480* self, u32 rate)
{
    PAINTSPLASH_FUNC(0x026DC480, void, self, rate);
    for (s32 i = 0; i < self->channelCount; ++i) {
        self->channels[i].sampleRate = rate;
    }
}

VERIFY(0x026DC480, setChannelSampleRates_026DC480);
