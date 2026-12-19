#include "paintsplash.h"
#include "Class_02361D9C.h"

static void scaleFirstVector_02361D6C(Class_02361D9C* self)
{
    PAINTSPLASH_FUNC(0x02361D6C, void, self);
    f32 scale = *gabi::at<be<f32>>(0x10039C58u);
    self->field_0x44 = gabi::fmuls_ppc(self->field_0x50_f32, scale), self->field_0x48 = gabi::fmuls_ppc(self->field_0x54_f32, scale), self->field_0x4C = gabi::fmuls_ppc(self->field_0x58_f32, scale);
    gabi::call<void>(0x0236152C, self);
}

VERIFY(0x02361D6C, scaleFirstVector_02361D6C);
