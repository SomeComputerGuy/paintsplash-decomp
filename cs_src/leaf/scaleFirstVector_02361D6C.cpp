#include "paintsplash.h"

struct Object02361D6C {
    u8 _pad0x44[0x44];
    be<f32> mFirst0x44;
    be<f32> mFirst0x48;
    be<f32> mFirst0x4C;
    be<f32> mSecond0x50;
    be<f32> mSecond0x54;
    be<f32> mSecond0x58;
};

PAINTSPLASH_OFFSET(Object02361D6C, mFirst0x44, 0x44);
PAINTSPLASH_OFFSET(Object02361D6C, mFirst0x48, 0x48);
PAINTSPLASH_OFFSET(Object02361D6C, mFirst0x4C, 0x4C);
PAINTSPLASH_OFFSET(Object02361D6C, mSecond0x50, 0x50);
PAINTSPLASH_OFFSET(Object02361D6C, mSecond0x54, 0x54);
PAINTSPLASH_OFFSET(Object02361D6C, mSecond0x58, 0x58);

static void scaleFirstVector_02361D6C(Object02361D6C* self)
{
    PAINTSPLASH_FUNC(0x02361D6C, void, self);
    f32 scale = *gabi::at<be<f32>>(0x10039C58u);
    self->mFirst0x44 = gabi::fmuls_ppc(self->mSecond0x50, scale), self->mFirst0x48 = gabi::fmuls_ppc(self->mSecond0x54, scale), self->mFirst0x4C = gabi::fmuls_ppc(self->mSecond0x58, scale);
    gabi::call<void>(0x0236152C, self);
}

VERIFY(0x02361D6C, scaleFirstVector_02361D6C);
