#include "paintsplash.h"

struct Vec3f0246C304 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Matrix0246C304 {
    be<f32> mData[12];
};

PAINTSPLASH_OFFSET(Matrix0246C304, mData, 0x00);
PAINTSPLASH_OFFSET(Vec3f0246C304, mX, 0x00);
PAINTSPLASH_OFFSET(Vec3f0246C304, mY, 0x04);
PAINTSPLASH_OFFSET(Vec3f0246C304, mZ, 0x08);

static void f_0246C304(Matrix0246C304* out, Vec3f0246C304* source)
{
    PAINTSPLASH_FUNC(0x0246C304, void, out, source);
    f32 first = *gabi::at<be<f32>>(0x1004C958u); f32 second = *gabi::at<be<f32>>(0x1004C954u); out->mData[0] = first; out->mData[1] = second; out->mData[2] = second; out->mData[3] = source->mX; out->mData[4] = second; out->mData[5] = first; out->mData[6] = second; out->mData[7] = source->mY; out->mData[8] = second; out->mData[9] = second; out->mData[10] = first; out->mData[11] = source->mZ;
}

VERIFY(0x0246C304, f_0246C304);
