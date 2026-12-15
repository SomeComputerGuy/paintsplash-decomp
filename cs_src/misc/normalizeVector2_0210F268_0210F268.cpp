#include "paintsplash.h"

struct Vec20210F268 {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(Vec20210F268, mY, 0x4);

static void normalizeVector2_0210F268(Vec20210F268* dest, Vec20210F268* source)
{
    PAINTSPLASH_FUNC(0x0210F268, void, dest, source);
    f32 x = source->mX, y = source->mY;
    f32 lengthSquared = gabi::fmadds(x, x, y * y);
    f32 invLength = gabi::call<f32>(0x02697248, lengthSquared), scaledX = source->mX, scaledY = source->mY;
    dest->mX = scaledX * invLength, dest->mY = scaledY * invLength;
}

VERIFY(0x0210F268, normalizeVector2_0210F268);
