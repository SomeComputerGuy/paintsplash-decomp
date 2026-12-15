#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Voice026DC2E0);

struct SoundVoiceHandle026DC2E0 {
    u8 _pad0x4[0x4];
    be<u32> mState;
    u8 _pad0x1AC[0x1AC - 0x8];
    gptr<Voice026DC2E0> mPrimaryVoice;
    gptr<Voice026DC2E0> mSecondaryVoice;
};

PAINTSPLASH_OFFSET(SoundVoiceHandle026DC2E0, mState, 0x4);
PAINTSPLASH_OFFSET(SoundVoiceHandle026DC2E0, mPrimaryVoice, 0x1AC);
PAINTSPLASH_OFFSET(SoundVoiceHandle026DC2E0, mSecondaryVoice, 0x1B0);

static void releaseSoundVoiceHandle_026DC2E0(SoundVoiceHandle026DC2E0* self)
{
    PAINTSPLASH_FUNC(0x026DC2E0, void, self);
    Voice026DC2E0* primary = self->mPrimaryVoice.get();
    {
        self->mState = 1;
    }
    if (primary != nullptr) {
        gabi::call<void>(0x026DC16C, primary);
        self->mPrimaryVoice = nullptr;
    }
    Voice026DC2E0* secondary = self->mSecondaryVoice.get();
    if (secondary != nullptr) {
        gabi::call<void>(0x026DC26C, secondary);
        self->mSecondaryVoice = nullptr;
    }
}

VERIFY(0x026DC2E0, releaseSoundVoiceHandle_026DC2E0);
