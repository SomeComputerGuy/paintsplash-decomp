#include "paintsplash.h"

struct Self02287EB4 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x4[1];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Self02287EB4, mField0x0, 0);
PAINTSPLASH_OFFSET(Self02287EB4, mField0x1, 1);
PAINTSPLASH_OFFSET(Self02287EB4, mField0x2, 2);
PAINTSPLASH_OFFSET(Self02287EB4, mField0x4, 4);
PAINTSPLASH_OFFSET(Self02287EB4, mField0x8, 8);
PAINTSPLASH_OFFSET(Self02287EB4, mField0xC, 0xC);

static u32 initObjectWithDefaultVector_02287EB4(u32 ignoredArgument, u32 firstArgument, u32 secondArgument, Self02287EB4* self)
{
    PAINTSPLASH_FUNC(0x02287EB4, u32, ignoredArgument, firstArgument, secondArgument, self);
    if (self->mField0x2 != 0u) {
        f32 defaultValue = gabi::load<f32>(0x1002AE38u & 0xFFFFFFFCu);
        self->mField0x4 = defaultValue; self->mField0xC = defaultValue; self->mField0x8 = defaultValue;
    }
    u32 result = gabi::call<u32>(0x02287E54, firstArgument + 4u, secondArgument);
    self->mField0x1 = (u8)result; self->mField0x0 = 1u;
    return result;
}

VERIFY(0x02287EB4, initObjectWithDefaultVector_02287EB4);
