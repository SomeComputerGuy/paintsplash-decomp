#include "paintsplash.h"
#include "Class_02473280.h"

static f32 lengthOfFloatTriple_02473280(Class_02473280* self)
{
    PAINTSPLASH_FUNC(0x02473280, f32, self);
    f32 ySquared = gabi::fmuls_ppc(self->mY, self->mY);
    f32 xSquaredPlusYSquared = gabi::fmadds(self->mX, self->mX, ySquared);
    f32 lengthSquared = gabi::fmadds(self->mZ, self->mZ, xSquaredPlusYSquared);
    return gabi::call<f32>(0x0274C924, lengthSquared);
}

VERIFY(0x02473280, lengthOfFloatTriple_02473280);
