#include "paintsplash.h"

struct ScaleMatrix0246C214 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<f32> mField0x18;
    be<f32> mField0x1C;
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
    be<f32> mField0x2C;
};

struct ScaleSource0246C214 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x0, 0x0);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x4, 0x4);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0xC, 0xC);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x10, 0x10);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x14, 0x14);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x18, 0x18);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x20, 0x20);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x24, 0x24);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x28, 0x28);
PAINTSPLASH_OFFSET(ScaleMatrix0246C214, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(ScaleSource0246C214, mX, 0x0);
PAINTSPLASH_OFFSET(ScaleSource0246C214, mY, 0x4);
PAINTSPLASH_OFFSET(ScaleSource0246C214, mZ, 0x8);

static void buildScaleMatrix0246C214_0246C214(ScaleMatrix0246C214* destination, ScaleSource0246C214* source)
{
    PAINTSPLASH_FUNC(0x0246C214, void, destination, source);
    f32 x = source->mX.get(); f32 filler = *gabi::at<be<f32>>(0x1004C954u); destination->mField0x0 = x; destination->mField0x4 = filler; destination->mField0x8 = filler; destination->mField0xC = filler; destination->mField0x10 = filler;
    f32 y = source->mY.get(); destination->mField0x20 = filler; destination->mField0x14 = y; destination->mField0x1C = filler; destination->mField0x18 = filler; destination->mField0x24 = filler; f32 z = source->mZ.get(); destination->mField0x2C = filler; destination->mField0x28 = z;
}

VERIFY(0x0246C214, buildScaleMatrix0246C214_0246C214);
