#include "paintsplash.h"

struct FloatPair0210F21C {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(FloatPair0210F21C, mY, 4);

static void scaleFloatPairByReciprocalLength_0210F21C(FloatPair0210F21C* self)
{
    PAINTSPLASH_FUNC(0x0210F21C, void, self);
    f32 lengthSquared = gabi::fmadds(self->mX, self->mX, gabi::fmuls_ppc(self->mY, self->mY));
    f32 scale = gabi::call<f32>(0x02697248, lengthSquared);
    f32 scaledX = gabi::fmuls_ppc(self->mX, scale); f32 scaledY = gabi::fmuls_ppc(self->mY, scale);
    self->mX = scaledX; self->mY = scaledY;
}

VERIFY(0x0210F21C, scaleFloatPairByReciprocalLength_0210F21C);
