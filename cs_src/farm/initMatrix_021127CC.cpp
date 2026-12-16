#include "paintsplash.h"

struct Mat021127CC {
    be<f32> mValues[16];
};

struct Vec021127CC {
    be<f32> mValues[3];
};

static void initMatrix_021127CC(Mat021127CC* dest, Vec021127CC* src)
{
    PAINTSPLASH_FUNC(0x021127CC, void, dest, src);
    f32 first = *gabi::at<be<f32>>(0x100154C4u); f32 second = *gabi::at<be<f32>>(0x1001395Cu); dest->mValues[0] = src->mValues[0]; dest->mValues[3] = first; dest->mValues[4] = first; dest->mValues[1] = first; dest->mValues[2] = first; dest->mValues[9] = first; dest->mValues[5] = src->mValues[1]; dest->mValues[8] = first; dest->mValues[7] = first; dest->mValues[6] = first; dest->mValues[14] = first; dest->mValues[10] = src->mValues[2]; dest->mValues[15] = second; dest->mValues[12] = first; dest->mValues[11] = first; dest->mValues[13] = first;
}

VERIFY(0x021127CC, initMatrix_021127CC);
