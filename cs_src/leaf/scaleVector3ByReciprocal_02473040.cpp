#include "paintsplash.h"
#include "Class_02473040.h"
#include "g_globals.h"

static void scaleVector3ByReciprocal_02473040(Class_02473040* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x02473040, void, self, divisor);
    f32 reciprocal = gabi::fdivs_ppc(g_1004C958.get(), divisor), x = self->mX.get(), y = self->mY.get(), z = self->mZ.get();
    self->mX = gabi::fmuls_ppc(x, reciprocal), self->mY = gabi::fmuls_ppc(y, reciprocal), self->mZ = gabi::fmuls_ppc(z, reciprocal);
}

VERIFY(0x02473040, scaleVector3ByReciprocal_02473040);
