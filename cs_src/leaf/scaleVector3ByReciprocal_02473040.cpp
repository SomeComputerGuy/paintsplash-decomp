#include "paintsplash.h"

struct Vector3_02473040 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

static void scaleVector3ByReciprocal_02473040(Vector3_02473040* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x02473040, void, self, divisor);
    f32 reciprocal = gabi::fdivs_ppc(gabi::load<f32>(0x1004C958u), divisor), x = self->mX.get(), y = self->mY.get(), z = self->mZ.get();
    self->mX = gabi::fmuls_ppc(x, reciprocal), self->mY = gabi::fmuls_ppc(y, reciprocal), self->mZ = gabi::fmuls_ppc(z, reciprocal);
}

VERIFY(0x02473040, scaleVector3ByReciprocal_02473040);
