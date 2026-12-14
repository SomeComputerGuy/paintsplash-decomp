#include "paintsplash.h"

struct Mat3x40210DEAC {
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

PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow0Col0, 0x0);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow0Col1, 0x4);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow0Col2, 0x8);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow0Col3, 0xc);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow1Col0, 0x10);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow1Col1, 0x14);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow1Col2, 0x18);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow1Col3, 0x1c);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow2Col0, 0x20);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow2Col1, 0x24);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow2Col2, 0x28);
PAINTSPLASH_OFFSET(Mat3x40210DEAC, mRow2Col3, 0x2c);
PAINTSPLASH_SIZE(Mat3x40210DEAC, 0x30);

struct Vec30210DEAC {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec30210DEAC, mX, 0x0);
PAINTSPLASH_OFFSET(Vec30210DEAC, mY, 0x4);
PAINTSPLASH_OFFSET(Vec30210DEAC, mZ, 0x8);

static void transformPointByMat3x4_0210DEAC(Vec30210DEAC* out, Mat3x40210DEAC* matrix, Vec30210DEAC* point)
{
    PAINTSPLASH_FUNC(0x0210DEAC, void, out, matrix, point);
    f32 mRow0Col0 = matrix->mRow0Col0, mRow0Col1 = matrix->mRow0Col1, mRow0Col2 = matrix->mRow0Col2, mRow0Col3 = matrix->mRow0Col3, mRow1Col0 = matrix->mRow1Col0, mRow1Col1 = matrix->mRow1Col1, mRow1Col2 = matrix->mRow1Col2, mRow1Col3 = matrix->mRow1Col3, mRow2Col0 = matrix->mRow2Col0, mRow2Col1 = matrix->mRow2Col1, mRow2Col2 = matrix->mRow2Col2, mRow2Col3 = matrix->mRow2Col3, pointX = point->mX, pointY = point->mY, pointZ = point->mZ;
    f32 resultX = gabi::fadds_ppc(gabi::fmadds(mRow0Col2, pointZ, gabi::fmuls_ppc(mRow0Col0, pointX)), gabi::fmadds(mRow0Col3, 1.0f, gabi::fmuls_ppc(mRow0Col1, pointY))), resultY = gabi::fadds_ppc(gabi::fmadds(mRow1Col2, pointZ, gabi::fmuls_ppc(mRow1Col0, pointX)), gabi::fmadds(mRow1Col3, 1.0f, gabi::fmuls_ppc(mRow1Col1, pointY))), resultZ = gabi::fadds_ppc(gabi::fmadds(mRow2Col2, pointZ, gabi::fmuls_ppc(mRow2Col0, pointX)), gabi::fmadds(mRow2Col3, 1.0f, gabi::fmuls_ppc(mRow2Col1, pointY)));
    out->mX = resultX,
    out->mY = resultY,
    out->mZ = resultZ;
}

VERIFY(0x0210DEAC, transformPointByMat3x4_0210DEAC);
