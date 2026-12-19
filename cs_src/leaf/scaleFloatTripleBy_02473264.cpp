#include "paintsplash.h"
#include "Class_02473264.h"

static void scaleFloatTripleBy_02473264(Class_02473264* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x02473264, void, self, scale);
    f32 x = self->mX, y = self->mY, z = self->mZ;
    self->mX = gabi::fmuls_ppc(x, scale), self->mY = gabi::fmuls_ppc(y, scale), self->mZ = gabi::fmuls_ppc(z, scale);
}

VERIFY(0x02473264, scaleFloatTripleBy_02473264);
