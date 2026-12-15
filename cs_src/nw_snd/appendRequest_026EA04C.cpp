#include "paintsplash.h"

struct PlaybackVoiceCS {
    u8 _pad0x37C[0x37C];
    be<u32> mCurrentRequest;
};

PAINTSPLASH_OFFSET(PlaybackVoiceCS, mCurrentRequest, 0x37C);

static void appendRequest_026EA04C(PlaybackVoiceCS* self, u32 channel, u32 request, u32 makeCurrent)
{
    PAINTSPLASH_FUNC(0x026EA04C, void, self, channel, request, makeCurrent);
    u8* element = reinterpret_cast<u8*>(self) + channel * 0x1B4u;
    gabi::call<void>(0x026E6B8C, element, request); if (makeCurrent != 0u) self->mCurrentRequest = request;
}

VERIFY(0x026EA04C, appendRequest_026EA04C);
