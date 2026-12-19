#include "paintsplash.h"
#include "Class_026F403C.h"
#include "g_globals.h"

static void initializeModulator_026F403C(Class_026F403C* self)
{
    PAINTSPLASH_FUNC(0x026F403C, void, self);
    self->mRange = 1, self->mPhaseOffset = 0, self->mFrequency = g_100ABF28.get(), self->mDelay = 0, self->mDepth = g_100ABCEC.get(), self->mShape = 0;
}

VERIFY(0x026F403C, initializeModulator_026F403C);
