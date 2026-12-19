#include "paintsplash.h"
#include "Class_0210F4A0.h"

static void scaleVec3_0210F4A0(Class_0210F4A0* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210F4A0, void, self, scale);
    f32 scaledZ = gabi::fmuls_ppc(scale, self->mZ); f32 scaledX = gabi::fmuls_ppc(self->mX, scale); f32 scaledY = gabi::fmuls_ppc(self->mY, scale);
    self->mZ = scaledZ; self->mX = scaledX; self->mY = scaledY;
}

VERIFY(0x0210F4A0, scaleVec3_0210F4A0);
