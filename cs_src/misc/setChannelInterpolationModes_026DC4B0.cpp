#include "paintsplash.h"

struct InterpChannel_026DC4B0 {
    u8 _pad0x165[0x165];
    be<u8> interpolationMode;
    u8 _padRest[0x1B4 - 0x166];
};

PAINTSPLASH_SIZE(InterpChannel_026DC4B0, 0x1B4);
PAINTSPLASH_OFFSET(InterpChannel_026DC4B0, interpolationMode, 0x165);

struct VoiceWithChannels_026DC4B0 {
    InterpChannel_026DC4B0 channels[1];
    u8 _padToCount[0x368 - 0x1B4];
    be<s32> channelCount;
};

PAINTSPLASH_OFFSET(VoiceWithChannels_026DC4B0, channelCount, 0x368);

static void setChannelInterpolationModes_026DC4B0(VoiceWithChannels_026DC4B0* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x026DC4B0, void, self, mode);
    for (s32 i = 0; i < self->channelCount; ++i) {
        self->channels[i].interpolationMode = (u8)mode;
    }
}

VERIFY(0x026DC4B0, setChannelInterpolationModes_026DC4B0);
