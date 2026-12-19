#include "paintsplash.h"
#include "Class_0210FBC8.h"

static void scaleVec4_0210FBC8(Class_0210FBC8* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210FBC8, void, self, scale);
    f32 scaledX = gabi::fmuls_ppc(self->field_0x0, scale); f32 scaledY = gabi::fmuls_ppc(self->field_0x4, scale); f32 scaledZ = gabi::fmuls_ppc(self->field_0x8, scale); f32 scaledW = gabi::fmuls_ppc(self->field_0xC, scale);
    self->field_0x0 = scaledX; self->field_0x4 = scaledY; self->field_0x8 = scaledZ; self->field_0xC = scaledW;
}

VERIFY(0x0210FBC8, scaleVec4_0210FBC8);
