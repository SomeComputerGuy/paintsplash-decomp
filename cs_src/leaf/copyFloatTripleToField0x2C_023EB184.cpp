#include "paintsplash.h"

struct FloatTriple023EB184 {
    be<f32> mValues[3];
};

struct FloatTripleDestination023EB184 {
    u8 _pad0x2C[0x2C];
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(FloatTripleDestination023EB184, mValues, 0x2C);

static void copyFloatTripleToField0x2C_023EB184(FloatTripleDestination023EB184* self, FloatTriple023EB184* source)
{
    PAINTSPLASH_FUNC(0x023EB184, void, self, source);
    for (u32 i = 0; i < 3; i++) self->mValues[i] = source->mValues[i];
}

VERIFY(0x023EB184, copyFloatTripleToField0x2C_023EB184);
