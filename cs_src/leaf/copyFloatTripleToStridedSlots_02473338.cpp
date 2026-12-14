#include "paintsplash.h"

struct FloatTriple02473338 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(FloatTriple02473338, mY, 0x4);
PAINTSPLASH_OFFSET(FloatTriple02473338, mZ, 0x8);

struct StridedFloatSlots02473338 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    u8 _pad0x1C[0x1C - 0xC - 4];
    be<f32> mField0x1C;
    u8 _pad0x2C[0x2C - 0x1C - 4];
    be<f32> mField0x2C;
};

PAINTSPLASH_OFFSET(StridedFloatSlots02473338, mField0xC, 0xC);
PAINTSPLASH_OFFSET(StridedFloatSlots02473338, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(StridedFloatSlots02473338, mField0x2C, 0x2C);

static void copyFloatTripleToStridedSlots_02473338(StridedFloatSlots02473338* dest, FloatTriple02473338* src)
{
    PAINTSPLASH_FUNC(0x02473338, void, dest, src);
    dest->mField0xC = src->mX, dest->mField0x1C = src->mY, dest->mField0x2C = src->mZ;
}

VERIFY(0x02473338, copyFloatTripleToStridedSlots_02473338);
