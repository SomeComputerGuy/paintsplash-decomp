#include "paintsplash.h"

struct FloatConst10095AE4 {
    u8 _pad0x5AE4[0x5AE4];
    be<f32> mValue;
};

struct Object02677A00 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<f32> mField0x38;
};

PAINTSPLASH_OFFSET(FloatConst10095AE4, mValue, 0x5AE4);
PAINTSPLASH_OFFSET(Object02677A00, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object02677A00, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02677A00, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object02677A00, mField0x38, 0x38);

static u32 initObjectFields_02677A00(Object02677A00* self)
{
    PAINTSPLASH_FUNC(0x02677A00, u32, self);
    u32 result = gabi::call<u32>(0x0267794C, self, (u32)self->mField0x30);
    self->mField0x30 = 0xFFFFFFFFu, self->mField0x38 = gabi::at<FloatConst10095AE4>(0x10090000u)->mValue,
    self->mField0x2C = 0xFFFFFFFFu, self->mField0x34 = 0xFFFFFFFFu;
    return result;
}

VERIFY(0x02677A00, initObjectFields_02677A00);
