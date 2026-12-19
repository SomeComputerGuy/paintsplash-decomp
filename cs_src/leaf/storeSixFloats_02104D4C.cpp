#include "paintsplash.h"
#include "Class_02104D4C.h"

static void storeSixFloats_02104D4C(Class_02104D4C* self, f32 first, f32 second, f32 third, f32 fourth, f32 fifth, f32 sixth)
{
    PAINTSPLASH_FUNC(0x02104D4C, void, self, first, second, third, fourth, fifth, sixth);
    if (!self) return;
    self->mFirst = first, self->mSecond = second, self->mThird = third, self->mFourth = fourth, self->mFifth = fifth, self->mSixth = sixth;
}

VERIFY(0x02104D4C, storeSixFloats_02104D4C);
