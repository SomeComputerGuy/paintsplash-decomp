#include "paintsplash.h"
#include "Class_02360E54.h"
#include "g_globals.h"

static u32 scaleVec_02360E24(Class_02360E54* self)
{
    PAINTSPLASH_FUNC(0x02360E24, u32, self);
    f32 scale = g_10039C48.get();
    f32 first = gabi::fmuls_ppc(self->field_0x2C_f32, scale); f32 second = gabi::fmuls_ppc(self->field_0x30_f32, scale); f32 third = gabi::fmuls_ppc(self->field_0x34_f32, scale);
    self->field_0x38 = first; self->field_0x3C = second; self->field_0x40 = third;
    return gabi::call<u32>(0x02360494, self);
}

VERIFY(0x02360E24, scaleVec_02360E24);
