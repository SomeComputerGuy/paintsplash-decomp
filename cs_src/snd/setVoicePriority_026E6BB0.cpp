#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Voice026E6BB0);

struct SoundVoiceHandle026E6BB0 {
    be<u32> mPriority;
    u8 _pad0x1AC[0x1AC - 0x4];
    gptr<Voice026E6BB0> mPrimaryVoice;
    gptr<Voice026E6BB0> mSecondaryVoice;
};

PAINTSPLASH_OFFSET(SoundVoiceHandle026E6BB0, mPriority, 0x0);
PAINTSPLASH_OFFSET(SoundVoiceHandle026E6BB0, mPrimaryVoice, 0x1AC);
PAINTSPLASH_OFFSET(SoundVoiceHandle026E6BB0, mSecondaryVoice, 0x1B0);

static void setVoicePriority_026E6BB0(SoundVoiceHandle026E6BB0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026E6BB0, void, self, value);
    Voice026E6BB0* primary = self->mPrimaryVoice.get();
    {
        self->mPriority = value;
    }
    if (primary != nullptr)
        gabi::call<void>(0x026E4004, primary, value);
    Voice026E6BB0* secondary = self->mSecondaryVoice.get();
    if (secondary != nullptr)
        gabi::call<void>(0x026E6380, secondary, value);
}

VERIFY(0x026E6BB0, setVoicePriority_026E6BB0);
