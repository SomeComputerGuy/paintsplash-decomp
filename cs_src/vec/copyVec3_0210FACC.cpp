#include "paintsplash.h"

struct Vec3_0210FACC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3_0210FACC, mZ, 0x8);

static void copyVec3_0210FACC(Vec3_0210FACC* out, Vec3_0210FACC* src)
{
    PAINTSPLASH_FUNC(0x0210FACC, void, out, src);
    out->mX = src->mX; out->mY = src->mY; out->mZ = src->mZ;
}

VERIFY(0x0210FACC, copyVec3_0210FACC);
