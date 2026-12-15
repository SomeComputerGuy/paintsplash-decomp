#include "paintsplash.h"

struct Envelope026F17E0 {
    u8 _pad0x8[0x8];
    be<f32> mDecayRate;
    be<f32> mReleaseRate;
};

PAINTSPLASH_OFFSET(Envelope026F17E0, mDecayRate, 0x8);
PAINTSPLASH_OFFSET(Envelope026F17E0, mReleaseRate, 0xC);

static void setRelease_026F17E0(Envelope026F17E0* self, s32 value)
{
    PAINTSPLASH_FUNC(0x026F17E0, void, self, value);
    self->mReleaseRate = gabi::call<f32>(0x026F1718, value);
}

VERIFY(0x026F17E0, setRelease_026F17E0);
