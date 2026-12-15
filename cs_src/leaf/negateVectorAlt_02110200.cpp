#include "paintsplash.h"

struct FloatVec4_02110200 {
    be<f32> mValues[4];
};

static void negateVectorAlt_02110200(FloatVec4_02110200* output, const FloatVec4_02110200* input)
{
    PAINTSPLASH_FUNC(0x02110200, void, output, input);
    f32 third = input->mValues[3]; f32 first = input->mValues[1]; f32 second = input->mValues[0]; f32 fourth = input->mValues[2];
    output->mValues[3] = -third; output->mValues[1] = -first; output->mValues[0] = -second; output->mValues[2] = -fourth;
}

VERIFY(0x02110200, negateVectorAlt_02110200);
