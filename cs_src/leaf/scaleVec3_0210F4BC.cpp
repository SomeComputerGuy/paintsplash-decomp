#include "paintsplash.h"
#include "Class_0210F4BC.h"
#include "g_globals.h"

static void scaleVec3_0210F4BC(Class_0210F4BC* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210F4BC, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    self->field_0x0 = gabi::fmuls_ppc(self->field_0x0, scale), self->field_0x4 = gabi::fmuls_ppc(self->field_0x4, scale), self->field_0x8 = gabi::fmuls_ppc(self->field_0x8, scale);
}

VERIFY(0x0210F4BC, scaleVec3_0210F4BC);
