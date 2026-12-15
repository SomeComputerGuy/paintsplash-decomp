#include "paintsplash.h"

struct FloatVector024088E0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct FloatPairValues024088E0 {
    f32 mX;
    f32 mY;
};

static void addFloatVectors_024088E0(FloatVector024088E0* destination, FloatVector024088E0* first, FloatVector024088E0* second)
{
    PAINTSPLASH_FUNC(0x024088E0, void, destination, first, second);
    FloatPairValues024088E0 sums = { gabi::fadds_ppc(first->mX.get(), second->mX.get()), gabi::fadds_ppc(first->mY.get(), second->mY.get()) };
    destination->mX = sums.mX, destination->mY = sums.mY, destination->mZ = gabi::fadds_ppc(first->mZ.get(), second->mZ.get());
}

VERIFY(0x024088E0, addFloatVectors_024088E0);
