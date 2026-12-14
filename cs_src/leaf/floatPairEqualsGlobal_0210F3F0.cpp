#include "paintsplash.h"

struct FloatPair0210F3F0 {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(FloatPair0210F3F0, mY, 0x4);

static u32 floatPairEqualsGlobal_0210F3F0(FloatPair0210F3F0* first)
{
    PAINTSPLASH_FUNC(0x0210F3F0, u32, first);
    f32 firstX = first->mX, globalValue = gabi::load<f32>(0x100154C4u), firstY = first->mY;
    return firstX == globalValue && firstY == globalValue ? 1u : 0u;
}

VERIFY(0x0210F3F0, floatPairEqualsGlobal_0210F3F0);
