#include "paintsplash.h"

struct FloatVec3_021E14A4 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatVec3_021E14A4, mX, 0x00);
PAINTSPLASH_OFFSET(FloatVec3_021E14A4, mY, 0x04);
PAINTSPLASH_OFFSET(FloatVec3_021E14A4, mZ, 0x08);

static u32 testVectorAgainstExtent_021E14A4(FloatVec3_021E14A4* vector, FloatVec3_021E14A4* direction, FloatVec3_021E14A4* extents, be<f32>* outParameter, f32 parameter)
{
    PAINTSPLASH_FUNC(0x021E14A4, u32, vector, direction, extents, outParameter, parameter);
    f32 scaledY = gabi::fmuls_ppc(vector->mY.get(), std::fabs(extents->mY.get()));
    f32 scaledX = gabi::fmadds(vector->mX.get(), std::fabs(extents->mX.get()), scaledY);
    f32 limit = gabi::fmadds(vector->mZ.get(), std::fabs(extents->mZ.get()), scaledX);
    f32 offset;
    if (direction != nullptr) {
        f32 productY = gabi::fmuls_ppc(extents->mY.get(), direction->mY.get());
        f32 productX = gabi::fmadds(extents->mX.get(), direction->mX.get(), productY);
        f32 projected = gabi::fmadds(extents->mZ.get(), direction->mZ.get(), productX);
        offset = gabi::fsubs_ppc(projected, parameter);
    } else {
        offset = -parameter;
    }
    if (std::fabs(offset) > limit) {
        return 0u;
    }
    *outParameter = gabi::fsubs_ppc(limit, offset);
    return 1u;
}

VERIFY(0x021E14A4, testVectorAgainstExtent_021E14A4);
