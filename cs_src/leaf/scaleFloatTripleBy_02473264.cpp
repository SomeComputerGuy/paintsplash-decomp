#include "paintsplash.h"
#include "Class_02473264.h"

static void scaleFloatTripleBy_02473264(Class_02473264* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x02473264, void, self, scale);
    f32 x = self->field_0x0, y = self->field_0x4, z = self->field_0x8;
    self->field_0x0 = gabi::fmuls_ppc(x, scale), self->field_0x4 = gabi::fmuls_ppc(y, scale), self->field_0x8 = gabi::fmuls_ppc(z, scale);
}

VERIFY(0x02473264, scaleFloatTripleBy_02473264);
