#include "paintsplash.h"
#include "Class_02473040.h"
#include "g_globals.h"

static void scaleVector3ByReciprocal_02473040(Class_02473040* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x02473040, void, self, divisor);
    f32 reciprocal = gabi::fdivs_ppc(g_1004C958.get(), divisor), x = self->field_0x0.get(), y = self->field_0x4.get(), z = self->field_0x8.get();
    self->field_0x0 = gabi::fmuls_ppc(x, reciprocal), self->field_0x4 = gabi::fmuls_ppc(y, reciprocal), self->field_0x8 = gabi::fmuls_ppc(z, reciprocal);
}

VERIFY(0x02473040, scaleVector3ByReciprocal_02473040);
