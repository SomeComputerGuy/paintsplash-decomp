#include "paintsplash.h"

struct FloatVector0210E320 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector0210E320, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector0210E320, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector0210E320, mW, 0xC);

static void subtractFloatVectors_0210E320(FloatVector0210E320* dest, FloatVector0210E320* first, FloatVector0210E320* second)
{
    PAINTSPLASH_FUNC(0x0210E320, void, dest, first, second);
    f32 firstX = first->mX, firstY = first->mY, secondX = second->mX, secondY = second->mY,
        firstZ, firstW, secondZ, secondW;
    dest->mX = gabi::fsubs_ppc(firstX, secondX), dest->mY = gabi::fsubs_ppc(firstY, secondY),
    firstZ = first->mZ, firstW = first->mW, secondZ = second->mZ, secondW = second->mW;
    dest->mZ = gabi::fsubs_ppc(firstZ, secondZ), dest->mW = gabi::fsubs_ppc(firstW, secondW);
}

VERIFY(0x0210E320, subtractFloatVectors_0210E320);
