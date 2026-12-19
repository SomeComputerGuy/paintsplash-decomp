#include "paintsplash.h"
#include "Class_0210F21C.h"

static void scaleFloatPairByReciprocalLength_0210F21C(Class_0210F21C* self)
{
    PAINTSPLASH_FUNC(0x0210F21C, void, self);
    f32 lengthSquared = gabi::fmadds(self->mX, self->mX, gabi::fmuls_ppc(self->mY, self->mY));
    f32 scale = gabi::call<f32>(0x02697248, lengthSquared);
    f32 scaledX = gabi::fmuls_ppc(self->mX, scale); f32 scaledY = gabi::fmuls_ppc(self->mY, scale);
    self->mX = scaledX; self->mY = scaledY;
}

VERIFY(0x0210F21C, scaleFloatPairByReciprocalLength_0210F21C);
