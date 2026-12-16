#include "paintsplash.h"

struct Modulator026F4EC8 {
    u8 _pad0x0[0x10];
    be<u32> mElapsed;
    be<f32> mPhase;
    be<f32> mCached;
    be<u8> mStarted;
    be<u8> mWrapped;
};

PAINTSPLASH_OFFSET(Modulator026F4EC8, mElapsed, 0x10);
PAINTSPLASH_OFFSET(Modulator026F4EC8, mPhase, 0x14);
PAINTSPLASH_OFFSET(Modulator026F4EC8, mCached, 0x18);
PAINTSPLASH_OFFSET(Modulator026F4EC8, mStarted, 0x1C);
PAINTSPLASH_OFFSET(Modulator026F4EC8, mWrapped, 0x1D);

static void modulatorReset_026F4EC8(Modulator026F4EC8* self)
{
    PAINTSPLASH_FUNC(0x026F4EC8, void, self);
    self->mStarted = 0, self->mWrapped = 0, self->mElapsed = 0, self->mPhase = gabi::load<f32>(0x100ABCECu), self->mCached = gabi::load<f32>(0x100ABCD8u);
}

VERIFY(0x026F4EC8, modulatorReset_026F4EC8);
