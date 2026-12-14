#include "paintsplash.h"

struct Vector3_02473068 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

static void negateVector3_02473068(Vector3_02473068* dst, Vector3_02473068* src)
{
    PAINTSPLASH_FUNC(0x02473068, void, dst, src);
    f32 x = src->mX.get(), y = src->mY.get(), z = src->mZ.get();
    dst->mX = -x, dst->mY = -y, dst->mZ = -z;
}

VERIFY(0x02473068, negateVector3_02473068);
