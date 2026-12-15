#include "paintsplash.h"

struct SoundVoiceHandle026E06F8 {
    u8 _pad0x1AC[0x1AC];
    gptr<u8> mPrimary;
    gptr<u8> mSecondary;
};

PAINTSPLASH_OFFSET(SoundVoiceHandle026E06F8, mPrimary, 0x1AC);
PAINTSPLASH_OFFSET(SoundVoiceHandle026E06F8, mSecondary, 0x1B0);

static void synchronizeParameters026E06F8(SoundVoiceHandle026E06F8* self)
{
    PAINTSPLASH_FUNC(0x026E06F8, void, self);
    be<u32>* output = nullptr;
    if (self->mPrimary) {
        output = gabi::at<be<u32>>(gabi::ea(self->mPrimary.get()) + 0x170);
    } else {
        if (!self->mSecondary) return;
        output = gabi::at<be<u32>>(gabi::ea(self->mSecondary.get()) + 0x94);
    }
    const be<u32>* input = gabi::at<be<u32>>(gabi::ea(self) + 0x8);
    for (u32 i = 0; i < 88; ++i) output[i] = input[i];
}

VERIFY(0x026E06F8, synchronizeParameters026E06F8);
