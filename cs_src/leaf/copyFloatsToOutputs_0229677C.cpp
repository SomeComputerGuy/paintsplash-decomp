#include "paintsplash.h"
#include "Class_0229677C.h"

struct FloatDest0229677C {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
};

struct FloatPair0229677C {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(FloatDest0229677C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(FloatPair0229677C, mField0x0, 0);
PAINTSPLASH_OFFSET(FloatPair0229677C, mField0x4, 4);

static void copyFloatsToOutputs_0229677C(Class_0229677C* source, FloatDest0229677C* destA, FloatPair0229677C* destB)
{
    PAINTSPLASH_FUNC(0x0229677C, void, source, destA, destB);
    destA->mField0x5C = source->field_0x18; destB->mField0x0 = source->field_0x28; destB->mField0x4 = source->field_0x2C;
}

VERIFY(0x0229677C, copyFloatsToOutputs_0229677C);
