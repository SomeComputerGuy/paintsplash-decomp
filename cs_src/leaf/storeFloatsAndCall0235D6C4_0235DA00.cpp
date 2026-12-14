#include "paintsplash.h"

struct Object0235DA00 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(Object0235DA00, mField0x0, 0);
PAINTSPLASH_OFFSET(Object0235DA00, mField0x4, 4);
PAINTSPLASH_OFFSET(Object0235DA00, mField0x8, 8);
PAINTSPLASH_OFFSET(Object0235DA00, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0235DA00, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0235DA00, mField0x14, 0x14);

static void storeFloatsAndCall0235D6C4_0235DA00(Object0235DA00* self, f32 valueF1, f32 valueF2, f32 valueF3, f32 valueF4, f32 valueF5, f32 valueF6)
{
    PAINTSPLASH_FUNC(0x0235DA00, void, self, valueF1, valueF2, valueF3, valueF4, valueF5, valueF6);
    self->mField0xC = valueF2, self->mField0x10 = valueF3, self->mField0x8 = valueF1, self->mField0x0 = valueF5, self->mField0x14 = valueF4, self->mField0x4 = valueF6;
    gabi::call<void>(0x0235D6C4, self);
}

VERIFY(0x0235DA00, storeFloatsAndCall0235D6C4_0235DA00);
