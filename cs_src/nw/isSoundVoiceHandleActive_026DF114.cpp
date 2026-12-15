#include "paintsplash.h"

struct SoundVoiceHandle026DF114 {
    u8 _pad0x1AC[0x1AC];
    be<u32> mPrimaryVoice;
    be<u32> mSecondaryVoice;
};

PAINTSPLASH_OFFSET(SoundVoiceHandle026DF114, mPrimaryVoice, 0x1AC);
PAINTSPLASH_OFFSET(SoundVoiceHandle026DF114, mSecondaryVoice, 0x1B0);

static u32 isSoundVoiceHandleActive_026DF114(SoundVoiceHandle026DF114* self)
{
    PAINTSPLASH_FUNC(0x026DF114, u32, self);
    u32 primary = self->mPrimaryVoice;
    if (primary != 0) return gabi::load<u32>(primary + 8u) != 0 ? 1u : 0u; u32 secondary = self->mSecondaryVoice;
    if (secondary != 0) return gabi::load<u8>(secondary + 0x201u);
    return 0;
}

VERIFY(0x026DF114, isSoundVoiceHandleActive_026DF114);
