#include "paintsplash.h"

struct FloatVector0210E2FC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(FloatVector0210E2FC, mY, 0x4);
PAINTSPLASH_OFFSET(FloatVector0210E2FC, mZ, 0x8);
PAINTSPLASH_OFFSET(FloatVector0210E2FC, mW, 0xC);

static void addFloatVectors_0210E2FC(FloatVector0210E2FC* dest, FloatVector0210E2FC* first, FloatVector0210E2FC* second)
{
    PAINTSPLASH_FUNC(0x0210E2FC, void, dest, first, second);
    f32 firstX = first->mX, firstY = first->mY, secondX = second->mX, secondY = second->mY,
        firstZ, firstW, secondZ, secondW;
    dest->mX = gabi::fadds_ppc(firstX, secondX), dest->mY = gabi::fadds_ppc(firstY, secondY),
    firstZ = first->mZ, firstW = first->mW, secondZ = second->mZ, secondW = second->mW;
    dest->mZ = gabi::fadds_ppc(firstZ, secondZ), dest->mW = gabi::fadds_ppc(firstW, secondW);
}

VERIFY(0x0210E2FC, addFloatVectors_0210E2FC);
