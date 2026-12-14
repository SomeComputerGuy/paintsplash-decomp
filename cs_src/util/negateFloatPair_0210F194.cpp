#include "paintsplash.h"

struct FloatPair_0210F194 {
    be<f32> mX0x0;
    be<f32> mY0x4;
};

PAINTSPLASH_SIZE(FloatPair_0210F194, 0x8);

static Pair32 negateFloatPair_0210F194(FloatPair_0210F194* self)
{
    PAINTSPLASH_FUNC(0x0210F194, Pair32, self);
    return {gabi::f32_bits(self->mX0x0) ^ 0x80000000u, gabi::f32_bits(self->mY0x4) ^ 0x80000000u};
}

VERIFY(0x0210F194, negateFloatPair_0210F194);
