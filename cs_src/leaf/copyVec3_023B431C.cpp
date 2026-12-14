#include "paintsplash.h"

struct Vec3023B431C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3023B431C, mX, 0x0);
PAINTSPLASH_OFFSET(Vec3023B431C, mY, 0x4);
PAINTSPLASH_OFFSET(Vec3023B431C, mZ, 0x8);

static void copyVec3_023B431C(Vec3023B431C* dest, Vec3023B431C* source)
{
    PAINTSPLASH_FUNC(0x023B431C, void, dest, source);
    f32 x = source->mX; f32 y = source->mY; f32 z = source->mZ;
    dest->mY = y; dest->mX = x; dest->mZ = z;
}

VERIFY(0x023B431C, copyVec3_023B431C);
