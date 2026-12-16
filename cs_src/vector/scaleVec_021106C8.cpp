#include "paintsplash.h"

struct Vec021106C8 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(Vec021106C8, mField0x14, 0x14);

static void scaleVec021106C8(Vec021106C8* output, Vec021106C8* input, Vec021106C8* scale)
{
    PAINTSPLASH_FUNC(0x021106C8, void, output, input, scale);
    f32 scaleX = scale->mX, scaleY = scale->mY, inX = input->mX, inY = input->mY;
    output->mX = inX * scaleX, output->mY = inY * scaleY;
    f32 inW = input->mW, inField0x10 = input->mField0x10;
    output->mW = inW * scaleX, output->mField0x10 = inField0x10 * scaleY;
    if (output != input) {
        output->mZ = input->mZ, output->mField0x14 = input->mField0x14;
    }
}

VERIFY(0x021106C8, scaleVec021106C8);
