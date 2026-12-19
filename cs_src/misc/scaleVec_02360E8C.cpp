#include "paintsplash.h"
#include "Class_0235F654.h"
#include "g_globals.h"

static u32 scaleVec_02360E8C(Class_0235F654* self)
{
    PAINTSPLASH_FUNC(0x02360E8C, u32, self);
    f32 scale = g_10039C58.get();
    f32 first = gabi::fmuls_ppc(self->field_0x38_f32, scale); f32 second = gabi::fmuls_ppc(self->field_0x3C_f32, scale); f32 third = gabi::fmuls_ppc(self->field_0x40_f32, scale);
    self->field_0x2C = first; self->field_0x30 = second; self->field_0x34 = third;
    return gabi::call<u32>(0x02360494, self);
}

VERIFY(0x02360E8C, scaleVec_02360E8C);
