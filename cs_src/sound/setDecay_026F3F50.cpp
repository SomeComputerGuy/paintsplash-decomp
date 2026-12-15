#include "paintsplash.h"

struct Envelope026F3F50 {
    u8 _pad0x8[0x8];
    be<f32> mDecayRate;
    be<f32> mReleaseRate;
};

PAINTSPLASH_OFFSET(Envelope026F3F50, mDecayRate, 0x8);
PAINTSPLASH_OFFSET(Envelope026F3F50, mReleaseRate, 0xC);

static void setDecay_026F3F50(Envelope026F3F50* self, s32 value)
{
    PAINTSPLASH_FUNC(0x026F3F50, void, self, value);
    self->mDecayRate = gabi::call<f32>(0x026F1718, value);
}

VERIFY(0x026F3F50, setDecay_026F3F50);
