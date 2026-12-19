#include "paintsplash.h"
#include "Class_02473024.h"

static void scaleFloatTripleInPlace_02473024(Class_02473024* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x02473024, void, self, scale);
    f32 x = self->field_0x0, y = self->field_0x4, z = self->field_0x8;
    self->field_0x0 = gabi::fmuls_ppc(x, scale), self->field_0x4 = gabi::fmuls_ppc(y, scale), self->field_0x8 = gabi::fmuls_ppc(z, scale);
}

VERIFY(0x02473024, scaleFloatTripleInPlace_02473024);
