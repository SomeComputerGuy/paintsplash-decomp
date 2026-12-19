#include "paintsplash.h"
#include "Class_0235F654.h"

static void scaleSecondVector_02361D00(Class_0235F654* self)
{
    PAINTSPLASH_FUNC(0x02361D00, void, self);
    f32 scale = *gabi::at<be<f32>>(0x10039C48u);
    self->field_0x50 = gabi::fmuls_ppc(self->field_0x44_f32, scale), self->field_0x54 = gabi::fmuls_ppc(self->field_0x48_f32, scale), self->field_0x58 = gabi::fmuls_ppc(self->field_0x4C_f32, scale);
    gabi::call<void>(0x0236152C, self);
}

VERIFY(0x02361D00, scaleSecondVector_02361D00);
