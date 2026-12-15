#include "paintsplash.h"

struct FloatVec4_0210FC0C {
    be<f32> mValues[4];
};

static void negateVector_0210FC0C(FloatVec4_0210FC0C* output, const FloatVec4_0210FC0C* input)
{
    PAINTSPLASH_FUNC(0x0210FC0C, void, output, input);
    f32 third = input->mValues[3]; f32 first = input->mValues[1]; f32 second = input->mValues[0]; f32 fourth = input->mValues[2];
    output->mValues[3] = -third; output->mValues[1] = -first; output->mValues[0] = -second; output->mValues[2] = -fourth;
}

VERIFY(0x0210FC0C, negateVector_0210FC0C);
