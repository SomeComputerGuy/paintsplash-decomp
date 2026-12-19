#include "paintsplash.h"
#include "Class_0210F150.h"

static void scaleFloatPair_0210F150(Class_0210F150* self, f32 scale)
{
    PAINTSPLASH_FUNC(0x0210F150, void, self, scale);
    f32 first = self->field_0x0, second = self->field_0x4;
    self->field_0x0 = gabi::fmuls_ppc(first, scale), self->field_0x4 = gabi::fmuls_ppc(second, scale);
}

VERIFY(0x0210F150, scaleFloatPair_0210F150);
