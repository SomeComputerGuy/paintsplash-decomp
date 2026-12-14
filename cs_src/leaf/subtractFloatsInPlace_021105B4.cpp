#include "paintsplash.h"

struct FloatSix021105B4 {
    be<f32> mValues[6];
};

PAINTSPLASH_SIZE(FloatSix021105B4, 0x18);

static void subtractFloatsInPlace_021105B4(FloatSix021105B4* dst, FloatSix021105B4* src)
{
    PAINTSPLASH_FUNC(0x021105B4, void, dst, src);
    f32 dst0X, dst0Y, src0X, src0Y, dst1X, dst1Y, src1X, src1Y, dst2X, dst2Y, src2X, src2Y;
    dst0X = dst->mValues[0], dst0Y = dst->mValues[1], src0X = src->mValues[0], src0Y = src->mValues[1], dst1X = dst->mValues[2], dst1Y = dst->mValues[3];
    dst->mValues[0] = gabi::fsubs_ppc(dst0X, src0X), dst->mValues[1] = gabi::fsubs_ppc(dst0Y, src0Y), src1X = src->mValues[2], src1Y = src->mValues[3], dst2X = dst->mValues[4], dst2Y = dst->mValues[5];
    dst->mValues[2] = gabi::fsubs_ppc(dst1X, src1X), dst->mValues[3] = gabi::fsubs_ppc(dst1Y, src1Y), src2X = src->mValues[4], src2Y = src->mValues[5];
    dst->mValues[4] = gabi::fsubs_ppc(dst2X, src2X), dst->mValues[5] = gabi::fsubs_ppc(dst2Y, src2Y);
}

VERIFY(0x021105B4, subtractFloatsInPlace_021105B4);
