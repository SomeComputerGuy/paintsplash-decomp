#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Owner022F33E8);

struct FloatPair022F33E8 {
    be<f32> mX0x0;
    be<f32> mY0x4;
};

PAINTSPLASH_OFFSET(FloatPair022F33E8, mX0x0, 0x0);

PAINTSPLASH_OFFSET(FloatPair022F33E8, mY0x4, 0x4);

static void call022F3348WithFloatPair_022F33E8(Owner022F33E8* self, FloatPair022F33E8* point, u32 value)
{
    PAINTSPLASH_FUNC(0x022F33E8, void, self, point, value);
    gabi::call<void>(0x022F3348, self, value, point->mX0x0.get(), point->mY0x4.get());
}

VERIFY(0x022F33E8, call022F3348WithFloatPair_022F33E8);
