#include "paintsplash.h"
#include "Class_0246A5CC.h"

static f32 squaredLengthOfFloatTriple_0246A5CC(Class_0246A5CC* self)
{
    PAINTSPLASH_FUNC(0x0246A5CC, f32, self);
    f32 ySquared = gabi::fmuls_ppc(self->mY, self->mY);
    f32 xSquaredPlusYSquared = gabi::fmadds(self->mX, self->mX, ySquared);
    return gabi::fmadds(self->mZ, self->mZ, xSquaredPlusYSquared);
}

VERIFY(0x0246A5CC, squaredLengthOfFloatTriple_0246A5CC);
