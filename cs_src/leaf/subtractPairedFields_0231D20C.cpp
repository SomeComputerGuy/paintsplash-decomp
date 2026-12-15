#include "paintsplash.h"

struct Object0231D20C {
    u8 _pad0x288[0x288];
    be<f32> mFirst0x288;
    be<f32> mSecond0x28C;
    be<f32> mThird0x290;
    be<f32> mFourth0x294;
    be<f32> mFifth0x298;
    be<f32> mSixth0x29C;
    u8 _pad0x9B0[0x710];
    be<f32> mResults0x9B0[3];
};

PAINTSPLASH_OFFSET(Object0231D20C, mFirst0x288, 0x288);
PAINTSPLASH_OFFSET(Object0231D20C, mFourth0x294, 0x294);
PAINTSPLASH_OFFSET(Object0231D20C, mSixth0x29C, 0x29C);
PAINTSPLASH_OFFSET(Object0231D20C, mResults0x9B0, 0x9B0);

static void subtractPairedFields_0231D20C(Object0231D20C* self)
{
    PAINTSPLASH_FUNC(0x0231D20C, void, self);
    f32 results[] = {
        gabi::fsubs_ppc(self->mFirst0x288, self->mFourth0x294),
        gabi::fsubs_ppc(self->mSecond0x28C, self->mFifth0x298),
        gabi::fsubs_ppc(self->mThird0x290, self->mSixth0x29C),
    };
    for (u32 i = 0; i < 3; ++i) self->mResults0x9B0[i] = results[i];
}

VERIFY(0x0231D20C, subtractPairedFields_0231D20C);
