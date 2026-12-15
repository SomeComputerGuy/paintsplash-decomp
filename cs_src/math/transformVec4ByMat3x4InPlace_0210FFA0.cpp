#include "paintsplash.h"

struct Mat3x40210FFA0 {
    be<f32> mRow0Col0;
    be<f32> mRow0Col1;
    be<f32> mRow0Col2;
    be<f32> mRow0Col3;
    be<f32> mRow1Col0;
    be<f32> mRow1Col1;
    be<f32> mRow1Col2;
    be<f32> mRow1Col3;
    be<f32> mRow2Col0;
    be<f32> mRow2Col1;
    be<f32> mRow2Col2;
    be<f32> mRow2Col3;
};

PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow0Col0, 0x0);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow0Col1, 0x4);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow0Col2, 0x8);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow0Col3, 0xc);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow1Col0, 0x10);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow1Col1, 0x14);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow1Col2, 0x18);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow1Col3, 0x1c);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow2Col0, 0x20);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow2Col1, 0x24);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow2Col2, 0x28);
PAINTSPLASH_OFFSET(Mat3x40210FFA0, mRow2Col3, 0x2c);
PAINTSPLASH_SIZE(Mat3x40210FFA0, 0x30);

struct Vec40210FFA0 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec40210FFA0, mX, 0x0);
PAINTSPLASH_OFFSET(Vec40210FFA0, mY, 0x4);
PAINTSPLASH_OFFSET(Vec40210FFA0, mZ, 0x8);
PAINTSPLASH_OFFSET(Vec40210FFA0, mW, 0xc);

static void transformVec4ByMat3x4InPlace_0210FFA0(Vec40210FFA0* vector, Mat3x40210FFA0* matrix)
{
    PAINTSPLASH_FUNC(0x0210FFA0, void, vector, matrix);
    f32 mRow0Col0 = matrix->mRow0Col0, mRow0Col1 = matrix->mRow0Col1, mRow0Col2 = matrix->mRow0Col2, mRow0Col3 = matrix->mRow0Col3, mRow1Col0 = matrix->mRow1Col0, mRow1Col1 = matrix->mRow1Col1, mRow1Col2 = matrix->mRow1Col2, mRow1Col3 = matrix->mRow1Col3, mRow2Col0 = matrix->mRow2Col0, mRow2Col1 = matrix->mRow2Col1, mRow2Col2 = matrix->mRow2Col2, mRow2Col3 = matrix->mRow2Col3, vectorX = vector->mX, vectorY = vector->mY, vectorZ = vector->mZ, vectorW = vector->mW;
    f32 resultX = gabi::fadds_ppc(gabi::fmadds(mRow0Col2, vectorZ, gabi::fmuls_ppc(mRow0Col0, vectorX)), gabi::fmadds(mRow0Col3, vectorW, gabi::fmuls_ppc(mRow0Col1, vectorY))), resultY = gabi::fadds_ppc(gabi::fmadds(mRow1Col2, vectorZ, gabi::fmuls_ppc(mRow1Col0, vectorX)), gabi::fmadds(mRow1Col3, vectorW, gabi::fmuls_ppc(mRow1Col1, vectorY))), resultZ = gabi::fadds_ppc(gabi::fmadds(mRow2Col2, vectorZ, gabi::fmuls_ppc(mRow2Col0, vectorX)), gabi::fmadds(mRow2Col3, vectorW, gabi::fmuls_ppc(mRow2Col1, vectorY)));
    vector->mX = resultX,
    vector->mY = resultY,
    vector->mZ = resultZ,
    vector->mW = vectorW;
}

VERIFY(0x0210FFA0, transformVec4ByMat3x4InPlace_0210FFA0);
