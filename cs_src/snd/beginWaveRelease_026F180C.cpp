#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Voice026F180C);

struct WaveChannel026F180C {
    u8 _pad0x10[0x10];
    be<u32> mEnvelopeStage;
    u8 _pad0xB0[0xB0 - 0x14];
    be<u8> mActive;
    u8 _pad0xB4[0xB4 - 0xB1];
    be<u8> mHold;
    u8 _pad0x238[0x238 - 0xB5];
    gptr<Voice026F180C> mVoice;
};

PAINTSPLASH_OFFSET(WaveChannel026F180C, mEnvelopeStage, 0x10);
PAINTSPLASH_OFFSET(WaveChannel026F180C, mActive, 0xB0);
PAINTSPLASH_OFFSET(WaveChannel026F180C, mHold, 0xB4);
PAINTSPLASH_OFFSET(WaveChannel026F180C, mVoice, 0x238);

static void beginWaveRelease_026F180C(WaveChannel026F180C* self)
{
    PAINTSPLASH_FUNC(0x026F180C, void, self);
    if (self->mEnvelopeStage != 4) {
        Voice026F180C* voice = self->mVoice.get();
        if (voice != nullptr && self->mHold == 0)
            gabi::call<void>(0x026E9B34, voice, 1u);
        self->mEnvelopeStage = 4;
    }
    self->mActive = 0;
}

VERIFY(0x026F180C, beginWaveRelease_026F180C);
