#include "paintsplash.h"

struct Vec402110100 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
    be<f32> mW;
};

PAINTSPLASH_OFFSET(Vec402110100, mX, 0x0);
PAINTSPLASH_OFFSET(Vec402110100, mY, 0x4);
PAINTSPLASH_OFFSET(Vec402110100, mZ, 0x8);
PAINTSPLASH_OFFSET(Vec402110100, mW, 0xc);

static bool vec4EqualsConstants_02110100(Vec402110100* vector)
{
    PAINTSPLASH_FUNC(0x02110100, bool, vector);
    f32 firstLimit = gabi::load<f32>(0x100154C4u), secondLimit = gabi::load<f32>(0x1001395Cu);
    return vector->mX == firstLimit && vector->mY == firstLimit && vector->mZ == firstLimit && vector->mW == secondLimit;
}

VERIFY(0x02110100, vec4EqualsConstants_02110100);
