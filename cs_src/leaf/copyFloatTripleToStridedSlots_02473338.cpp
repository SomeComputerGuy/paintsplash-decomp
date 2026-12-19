#include "paintsplash.h"
#include "Class_02473338.h"

struct FloatTriple02473338 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatTriple02473338, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple02473338, mZ, 0x8);

static void copyFloatTripleToStridedSlots_02473338(Class_02473338* dest, FloatTriple02473338* src)
{
    PAINTSPLASH_FUNC(0x02473338, void, dest, src);
    dest->field_0xC = src->mX, dest->field_0x1C = src->mY, dest->field_0x2C = src->mZ;
}

VERIFY(0x02473338, copyFloatTripleToStridedSlots_02473338);
