#include "paintsplash.h"

struct Mat0211282C {
    be<f32> mValues[16];
};

struct Vec0211282C {
    be<f32> mValues[3];
};

static void initMatrix_0211282C(Mat0211282C* dest, Vec0211282C* src)
{
    PAINTSPLASH_FUNC(0x0211282C, void, dest, src);
    f32 first = *gabi::at<be<f32>>(0x1001395Cu); f32 second = *gabi::at<be<f32>>(0x100154C4u); dest->mValues[0] = first; dest->mValues[1] = second; dest->mValues[2] = second; dest->mValues[4] = second; dest->mValues[3] = src->mValues[0]; dest->mValues[5] = first; dest->mValues[6] = second; dest->mValues[7] = src->mValues[1]; dest->mValues[8] = second; dest->mValues[9] = second; dest->mValues[10] = first; dest->mValues[11] = src->mValues[2]; dest->mValues[12] = second; dest->mValues[13] = second; dest->mValues[14] = second; dest->mValues[15] = first;
}

VERIFY(0x0211282C, initMatrix_0211282C);
