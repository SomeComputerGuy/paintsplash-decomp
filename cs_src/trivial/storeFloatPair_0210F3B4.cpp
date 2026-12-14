#include "paintsplash.h"

struct FloatPair0210F3B4 {
    be<f32> mField0x0;
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(FloatPair0210F3B4, mField0x4, 0x4);

static void storeFloatPair_0210F3B4(FloatPair0210F3B4* self, f32 arg1, f32 arg2)
{
    PAINTSPLASH_FUNC(0x0210F3B4, void, self, arg1, arg2);
    self->mField0x0 = arg1, self->mField0x4 = arg2;
}

VERIFY(0x0210F3B4, storeFloatPair_0210F3B4);
