#include "paintsplash.h"

struct Initialized02124E40 {
    u8 _pad0x4[0x4];
    be<u32> mZeroed0x4;
    be<f32> mValues[13];
    be<u32> mStored0x3C;
};

PAINTSPLASH_OFFSET(Initialized02124E40, mZeroed0x4, 0x4);
PAINTSPLASH_OFFSET(Initialized02124E40, mValues, 0x8);
PAINTSPLASH_OFFSET(Initialized02124E40, mStored0x3C, 0x3C);
PAINTSPLASH_SIZE(Initialized02124E40, 0x40);

struct FillValues02124E40 {
    f32 fill;
    f32 special;
};

static void initStructFields_02124E40(Initialized02124E40* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02124E40, void, self, value);
    self->mStored0x3C = value, self->mZeroed0x4 = 0;
    FillValues02124E40 values{*gabi::at<be<f32>>(0x10016B70u), *gabi::at<be<f32>>(0x10016C2Cu)};
    for (u32 i = 0; i < 13; i++) self->mValues[i] = i == 9 ? values.special : values.fill;
}

VERIFY(0x02124E40, initStructFields_02124E40);
