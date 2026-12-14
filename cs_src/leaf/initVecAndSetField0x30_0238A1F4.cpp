#include "paintsplash.h"

struct initVecAndSetField0x30Self0238A1F4 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<f32> mField0x34;
    be<f32> mField0x38;
    be<f32> mField0x3C;
    be<f32> mField0x40;
    be<f32> mField0x44;
};

PAINTSPLASH_OFFSET(initVecAndSetField0x30Self0238A1F4, mField0x30, 0x30);
PAINTSPLASH_OFFSET(initVecAndSetField0x30Self0238A1F4, mField0x34, 0x34);
PAINTSPLASH_OFFSET(initVecAndSetField0x30Self0238A1F4, mField0x38, 0x38);
PAINTSPLASH_OFFSET(initVecAndSetField0x30Self0238A1F4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(initVecAndSetField0x30Self0238A1F4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(initVecAndSetField0x30Self0238A1F4, mField0x44, 0x44);

static void initVecAndSetField0x30_0238A1F4(initVecAndSetField0x30Self0238A1F4* self, f32 firstValue, f32 secondValue)
{
    PAINTSPLASH_FUNC(0x0238A1F4, void, self, firstValue, secondValue);
    self->mField0x38 = secondValue, self->mField0x30 = 1u, self->mField0x34 = gabi::load<f32>(0x1003CF80u), self->mField0x40 = firstValue, self->mField0x3C = self->mField0x44;
}

VERIFY(0x0238A1F4, initVecAndSetField0x30_0238A1F4);
