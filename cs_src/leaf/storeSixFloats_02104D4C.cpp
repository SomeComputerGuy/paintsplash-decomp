#include "paintsplash.h"

struct Floats02104D4C {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
    be<f32> mFourth;
    be<f32> mFifth;
    be<f32> mSixth;
};

PAINTSPLASH_OFFSET(Floats02104D4C, mFirst, 0x0);
PAINTSPLASH_OFFSET(Floats02104D4C, mSecond, 0x4);
PAINTSPLASH_OFFSET(Floats02104D4C, mThird, 0x8);
PAINTSPLASH_OFFSET(Floats02104D4C, mFourth, 0xC);
PAINTSPLASH_OFFSET(Floats02104D4C, mFifth, 0x10);
PAINTSPLASH_OFFSET(Floats02104D4C, mSixth, 0x14);

static void storeSixFloats_02104D4C(Floats02104D4C* self, f32 first, f32 second, f32 third, f32 fourth, f32 fifth, f32 sixth)
{
    PAINTSPLASH_FUNC(0x02104D4C, void, self, first, second, third, fourth, fifth, sixth);
    if (!self) return;
    self->mFirst = first, self->mSecond = second, self->mThird = third, self->mFourth = fourth, self->mFifth = fifth, self->mSixth = sixth;
}

VERIFY(0x02104D4C, storeSixFloats_02104D4C);
