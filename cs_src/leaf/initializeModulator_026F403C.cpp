#include "paintsplash.h"

struct Modulator026F403C {
    be<f32> mDepth;
    be<f32> mFrequency;
    be<u32> mDelay;
    be<u8> mRange;
    be<u8> mShape;
    be<u8> mPhaseOffset;
};

PAINTSPLASH_OFFSET(Modulator026F403C, mDepth, 0x00);
PAINTSPLASH_OFFSET(Modulator026F403C, mFrequency, 0x04);
PAINTSPLASH_OFFSET(Modulator026F403C, mDelay, 0x08);
PAINTSPLASH_OFFSET(Modulator026F403C, mRange, 0x0C);
PAINTSPLASH_OFFSET(Modulator026F403C, mShape, 0x0D);
PAINTSPLASH_OFFSET(Modulator026F403C, mPhaseOffset, 0x0E);

static void initializeModulator_026F403C(Modulator026F403C* self)
{
    PAINTSPLASH_FUNC(0x026F403C, void, self);
    self->mRange = 1, self->mPhaseOffset = 0, self->mFrequency = gabi::load<f32>(0x100ABF28u), self->mDelay = 0, self->mDepth = gabi::load<f32>(0x100ABCECu), self->mShape = 0;
}

VERIFY(0x026F403C, initializeModulator_026F403C);
