#include "paintsplash.h"

struct FloatVector02110150 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector02110150, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector02110150, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector02110150, mW, 0xC);

static void copyFloatVector_02110150(FloatVector02110150* dest, FloatVector02110150* src)
{
    PAINTSPLASH_FUNC(0x02110150, void, dest, src);
    dest->mX = src->mX, dest->mY = src->mY, dest->mZ = src->mZ, dest->mW = src->mW;
}

VERIFY(0x02110150, copyFloatVector_02110150);
