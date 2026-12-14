#include "paintsplash.h"

struct FloatSource0229677C {
    u8 _pad0x18[0x18];
    be<f32> mField0x18;
    u8 _pad0x28[0x28 - 0x18 - 4];
    be<f32> mField0x28;
    be<f32> mField0x2C;
};

struct FloatDest0229677C {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FloatPair0229677C {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(FloatSource0229677C, mField0x18, 0x18);
PAINTSPLASH_OFFSET(FloatSource0229677C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(FloatSource0229677C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(FloatDest0229677C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FloatPair0229677C, mField0x0, 0);
PAINTSPLASH_OFFSET(FloatPair0229677C, mField0x4, 4);

static void copyFloatsToOutputs_0229677C(FloatSource0229677C* source, FloatDest0229677C* destA, FloatPair0229677C* destB)
{
    PAINTSPLASH_FUNC(0x0229677C, void, source, destA, destB);
    destA->mField0x5C = source->mField0x18; destB->mField0x0 = source->mField0x28; destB->mField0x4 = source->mField0x2C;
}

VERIFY(0x0229677C, copyFloatsToOutputs_0229677C);
