#include "paintsplash.h"

struct FloatVector021103B0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector021103B0, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector021103B0, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector021103B0, mW, 0xC);

static void copyFloatVector_021103B0(FloatVector021103B0* dest, FloatVector021103B0* src)
{
    PAINTSPLASH_FUNC(0x021103B0, void, dest, src);
    dest->mX = src->mX, dest->mY = src->mY, dest->mZ = src->mZ, dest->mW = src->mW;
}

VERIFY(0x021103B0, copyFloatVector_021103B0);
