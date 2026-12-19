#include "paintsplash.h"
#include "Class_0210F16C.h"
#include "g_globals.h"

static void scaleVec2_0210F16C(Class_0210F16C* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210F16C, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    self->field_0x0 = gabi::fmuls_ppc(self->field_0x0, scale), self->field_0x4 = gabi::fmuls_ppc(self->field_0x4, scale);
}

VERIFY(0x0210F16C, scaleVec2_0210F16C);
