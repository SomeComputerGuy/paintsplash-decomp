#include "paintsplash.h"

struct Vec02278D80 {
    be<f32> mComponents[2];
    be<f32> mZ;
};

struct VecValues02278D80 {
    f32 mX;
    f32 mY;
};

PAINTSPLASH_OFFSET(Vec02278D80, mComponents, 0);
PAINTSPLASH_OFFSET(Vec02278D80, mZ, 8);

static void scaleVector_02278D80(Vec02278D80* destination, Vec02278D80* source, f32 scale)
{
    PAINTSPLASH_FUNC(0x02278D80, void, destination, source, scale);
    VecValues02278D80 scaled{source->mComponents[0] * scale, source->mComponents[1] * scale};
    destination->mComponents[0] = scaled.mX; destination->mComponents[1] = scaled.mY; destination->mZ = scale * source->mZ;
}

VERIFY(0x02278D80, scaleVector_02278D80);
