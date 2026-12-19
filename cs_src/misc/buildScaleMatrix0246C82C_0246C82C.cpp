#include "paintsplash.h"
#include "Class_0246C82C.h"

struct ScaleSource0246C82C {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(ScaleSource0246C82C, mX, 0x0);
PAINTSPLASH_OFFSET(ScaleSource0246C82C, mY, 0x4);
PAINTSPLASH_OFFSET(ScaleSource0246C82C, mZ, 0x8);

static void buildScaleMatrix0246C82C_0246C82C(Class_0246C82C* destination, ScaleSource0246C82C* source)
{
    PAINTSPLASH_FUNC(0x0246C82C, void, destination, source);
    f32 x = source->mX.get(); f32 filler = *gabi::at<be<f32>>(0x1004C954u); destination->field_0x0 = x; destination->field_0x4 = filler; destination->field_0x8 = filler; destination->field_0x10 = filler;
    f32 y = source->mY.get(); destination->field_0x18 = filler; destination->field_0x14 = y; destination->field_0x20 = filler; destination->field_0x24 = filler; f32 z = source->mZ.get(); destination->field_0xC = filler; destination->field_0x28 = z; destination->field_0x1C = filler; destination->field_0x2C = filler;
}

VERIFY(0x0246C82C, buildScaleMatrix0246C82C_0246C82C);
