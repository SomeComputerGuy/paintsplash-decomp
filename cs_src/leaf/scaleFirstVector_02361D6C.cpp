#include "paintsplash.h"
#include "Class_02361D9C.h"

static void scaleFirstVector_02361D6C(Class_02361D9C* self)
{
    PAINTSPLASH_FUNC(0x02361D6C, void, self);
    f32 scale = *gabi::at<be<f32>>(0x10039C58u);
    self->mFirst0x44 = gabi::fmuls_ppc(self->mSecond0x50, scale), self->mFirst0x48 = gabi::fmuls_ppc(self->mSecond0x54, scale), self->mFirst0x4C = gabi::fmuls_ppc(self->mSecond0x58, scale);
    gabi::call<void>(0x0236152C, self);
}

VERIFY(0x02361D6C, scaleFirstVector_02361D6C);
