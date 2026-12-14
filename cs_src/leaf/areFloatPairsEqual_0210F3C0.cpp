#include "paintsplash.h"

struct FloatPair0210F3C0 {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(FloatPair0210F3C0, mY, 0x4);

static u32 areFloatPairsEqual_0210F3C0(FloatPair0210F3C0* first, FloatPair0210F3C0* second)
{
    PAINTSPLASH_FUNC(0x0210F3C0, u32, first, second);
    f32 firstX = first->mX, secondX = second->mX, firstY = first->mY, secondY = second->mY;
    return firstX == secondX && firstY == secondY ? 1u : 0u;
}

VERIFY(0x0210F3C0, areFloatPairsEqual_0210F3C0);
