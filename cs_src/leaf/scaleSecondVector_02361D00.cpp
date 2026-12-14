#include "paintsplash.h"

struct Object02361D00 {
    u8 _pad0x44[0x44];
    be<f32> mFirst0x44;
    be<f32> mFirst0x48;
    be<f32> mFirst0x4C;
    be<f32> mSecond0x50;
    be<f32> mSecond0x54;
    be<f32> mSecond0x58;
};

PAINTSPLASH_OFFSET(Object02361D00, mFirst0x44, 0x44);
PAINTSPLASH_OFFSET(Object02361D00, mFirst0x48, 0x48);
PAINTSPLASH_OFFSET(Object02361D00, mFirst0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02361D00, mSecond0x50, 0x50);
PAINTSPLASH_OFFSET(Object02361D00, mSecond0x54, 0x54);
PAINTSPLASH_OFFSET(Object02361D00, mSecond0x58, 0x58);

static void scaleSecondVector_02361D00(Object02361D00* self)
{
    PAINTSPLASH_FUNC(0x02361D00, void, self);
    f32 scale = *gabi::at<be<f32>>(0x10039C48u);
    self->mSecond0x50 = gabi::fmuls_ppc(self->mFirst0x44, scale), self->mSecond0x54 = gabi::fmuls_ppc(self->mFirst0x48, scale), self->mSecond0x58 = gabi::fmuls_ppc(self->mFirst0x4C, scale);
    gabi::call<void>(0x0236152C, self);
}

VERIFY(0x02361D00, scaleSecondVector_02361D00);
