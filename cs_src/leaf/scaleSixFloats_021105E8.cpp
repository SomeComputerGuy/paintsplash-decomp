#include "paintsplash.h"
#include "Class_021105E8.h"

static void scaleSixFloats_021105E8(Class_021105E8* self, f32 multiplier)
{
    PAINTSPLASH_FUNC(0x021105E8, void, self, multiplier);
    self->field_0x0 = gabi::fmuls_ppc(self->field_0x0, multiplier), self->field_0x4 = gabi::fmuls_ppc(self->field_0x4, multiplier), self->field_0x8 = gabi::fmuls_ppc(self->field_0x8, multiplier), self->field_0xC = gabi::fmuls_ppc(self->field_0xC, multiplier), self->field_0x10 = gabi::fmuls_ppc(self->field_0x10, multiplier), self->field_0x14 = gabi::fmuls_ppc(self->field_0x14, multiplier);
}

VERIFY(0x021105E8, scaleSixFloats_021105E8);
