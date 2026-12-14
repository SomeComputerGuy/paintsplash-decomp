#include "paintsplash.h"

struct FloatSix02110580 {
    be<f32> mValues[6];
};

PAINTSPLASH_SIZE(FloatSix02110580, 0x18);

static void addFloatsInPlace_02110580(FloatSix02110580* dst, FloatSix02110580* src)
{
    PAINTSPLASH_FUNC(0x02110580, void, dst, src);
    f32 dst0X, dst0Y, src0X, src0Y, dst1X, dst1Y, src1X, src1Y, dst2X, dst2Y, src2X, src2Y;
    dst0X = dst->mValues[0], dst0Y = dst->mValues[1], src0X = src->mValues[0], src0Y = src->mValues[1], dst1X = dst->mValues[2], dst1Y = dst->mValues[3];
    dst->mValues[0] = gabi::fadds_ppc(dst0X, src0X), dst->mValues[1] = gabi::fadds_ppc(dst0Y, src0Y), src1X = src->mValues[2], src1Y = src->mValues[3], dst2X = dst->mValues[4], dst2Y = dst->mValues[5];
    dst->mValues[2] = gabi::fadds_ppc(dst1X, src1X), dst->mValues[3] = gabi::fadds_ppc(dst1Y, src1Y), src2X = src->mValues[4], src2Y = src->mValues[5];
    dst->mValues[4] = gabi::fadds_ppc(dst2X, src2X), dst->mValues[5] = gabi::fadds_ppc(dst2Y, src2Y);
}

VERIFY(0x02110580, addFloatsInPlace_02110580);
