#include "paintsplash.h"

struct FloatTriple023EB1CC {
    be<f32> mValues[3];
};

struct FloatTripleDestination023EB1CC {
    u8 _pad0x3C[0x3C];
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(FloatTripleDestination023EB1CC, mValues, 0x3C);

static void copyFloatTripleToField0x3C_023EB1CC(FloatTripleDestination023EB1CC* self, FloatTriple023EB1CC* source)
{
    PAINTSPLASH_FUNC(0x023EB1CC, void, self, source);
    for (u32 i = 0; i < 3; i++) self->mValues[i] = source->mValues[i];
}

VERIFY(0x023EB1CC, copyFloatTripleToField0x3C_023EB1CC);
