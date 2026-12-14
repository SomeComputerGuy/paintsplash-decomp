#include "paintsplash.h"

struct Vec3021D8EB0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_SIZE(Vec3021D8EB0, 0xC);

static void addVec3_021D8EB0(Vec3021D8EB0* destination, Vec3021D8EB0* first, Vec3021D8EB0* second)
{
    PAINTSPLASH_FUNC(0x021D8EB0, void, destination, first, second);
    f32 firstX = first->mX; f32 firstY = first->mY; f32 secondX = second->mX; f32 secondY = second->mY;
    f32 sumX = gabi::fadds_ppc(firstX, secondX); f32 sumY = gabi::fadds_ppc(firstY, secondY);
    destination->mX = sumX; destination->mY = sumY;
    f32 firstZ = first->mZ; f32 secondZ = second->mZ;
    destination->mZ = gabi::fadds_ppc(firstZ, secondZ);
}

VERIFY(0x021D8EB0, addVec3_021D8EB0);
