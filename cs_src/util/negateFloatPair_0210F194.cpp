#include "paintsplash.h"
#include "Class_0210F194.h"

static Pair32 negateFloatPair_0210F194(Class_0210F194* self)
{
    PAINTSPLASH_FUNC(0x0210F194, Pair32, self);
    return {gabi::f32_bits(self->field_0x0) ^ 0x80000000u, gabi::f32_bits(self->field_0x4) ^ 0x80000000u};
}

VERIFY(0x0210F194, negateFloatPair_0210F194);
