#include "paintsplash.h"
#include "Class_0235F654.h"

static void scaleSecondVector_02361D00(Class_0235F654* self)
{
    PAINTSPLASH_FUNC(0x02361D00, void, self);
    f32 scale = *gabi::at<be<f32>>(0x10039C48u);
    self->mSecond0x50 = gabi::fmuls_ppc(self->mFirst0x44, scale), self->mSecond0x54 = gabi::fmuls_ppc(self->mFirst0x48, scale), self->mSecond0x58 = gabi::fmuls_ppc(self->mFirst0x4C, scale);
    gabi::call<void>(0x0236152C, self);
}

VERIFY(0x02361D00, scaleSecondVector_02361D00);
