#include "paintsplash.h"

struct Self02287FA8 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x4[1];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Self02287FA8, mField0x0, 0);
PAINTSPLASH_OFFSET(Self02287FA8, mField0x1, 1);
PAINTSPLASH_OFFSET(Self02287FA8, mField0x2, 2);
PAINTSPLASH_OFFSET(Self02287FA8, mField0x4, 4);
PAINTSPLASH_OFFSET(Self02287FA8, mField0x8, 8);
PAINTSPLASH_OFFSET(Self02287FA8, mField0xC, 0xC);

static u32 initObjectWithDefaultVector_02287FA8(u32 ignoredArgument, u32 firstArgument, u32 secondArgument, Self02287FA8* self)
{
    PAINTSPLASH_FUNC(0x02287FA8, u32, ignoredArgument, firstArgument, secondArgument, self);
    if (self->mField0x2 != 0u) {
        f32 defaultValue = gabi::load<f32>(0x1002AE38u & 0xFFFFFFFCu);
        self->mField0x4 = defaultValue; self->mField0xC = defaultValue; self->mField0x8 = defaultValue;
    }
    u32 result = gabi::call<u32>(0x02287F14, firstArgument + 4u, secondArgument);
    self->mField0x1 = (u8)result; self->mField0x0 = 1u;
    return result;
}

VERIFY(0x02287FA8, initObjectWithDefaultVector_02287FA8);
