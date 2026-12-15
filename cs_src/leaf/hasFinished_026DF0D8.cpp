#include "paintsplash.h"

struct VoiceRequest026DF0D8 {
    u8 _pad0x18[0x18];
    be<u32> mState0x18;
};

struct PlaybackVoice026DF0D8 {
    u8 _pad0x368[0x368];
    be<s32> mChannelCount0x368;
    u8 _pad0x37C[0x10];
    gptr<VoiceRequest026DF0D8> mCurrentRequest0x37C;
};

PAINTSPLASH_OFFSET(PlaybackVoice026DF0D8, mChannelCount0x368, 0x368);
PAINTSPLASH_OFFSET(PlaybackVoice026DF0D8, mCurrentRequest0x37C, 0x37C);
PAINTSPLASH_OFFSET(VoiceRequest026DF0D8, mState0x18, 0x18);

static u32 hasFinished_026DF0D8(PlaybackVoice026DF0D8* self)
{
    PAINTSPLASH_FUNC(0x026DF0D8, u32, self);
    if (self->mChannelCount0x368 <= 0) return 0u; VoiceRequest026DF0D8* request = self->mCurrentRequest0x37C.get();
    if (!request) return 0u; u32 state = request->mState0x18;
    return state != 1u && state != 2u ? 1u : 0u;
}

VERIFY(0x026DF0D8, hasFinished_026DF0D8);
