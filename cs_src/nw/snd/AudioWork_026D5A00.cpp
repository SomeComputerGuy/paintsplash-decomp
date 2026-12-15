#include "paintsplash.h"

struct Event026D5A00 {
    u8 mOpaque;
};

struct AudioWork026D5A00 {
    be<u32> mLinkNext;
    be<u32> mLinkPrevious;
    Event026D5A00 mFinished;
    u8 _pad0x2C[0x23];
    be<u32> mState;
    be<u32> mOwner;
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(AudioWork026D5A00, mFinished, 0x8);
PAINTSPLASH_OFFSET(AudioWork026D5A00, mState, 0x2C);
PAINTSPLASH_OFFSET(AudioWork026D5A00, mOwner, 0x30);
PAINTSPLASH_OFFSET(AudioWork026D5A00, mVtable, 0x34);

static AudioWork026D5A00* constructAudioWork_026D5A00(AudioWork026D5A00* self)
{
    PAINTSPLASH_FUNC(0x026D5A00, AudioWork026D5A00*, self);
    if (self == nullptr) {
        self = gabi::call<AudioWork026D5A00*>(0x02413DAC, 0x38u);
        if (self == nullptr) return nullptr;
    }
    self->mLinkNext = 0, self->mLinkPrevious = 0, self->mVtable = 0x100AB4B0u;
    gabi::call<void>(0x0274F3A0, &self->mFinished, 1u, 1u);
    self->mState = 0, self->mOwner = 0;
    return self;
}

VERIFY(0x026D5A00, constructAudioWork_026D5A00);
