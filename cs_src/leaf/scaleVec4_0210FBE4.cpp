#include "paintsplash.h"
#include "Class_0210FBE4.h"
#include "g_globals.h"

static void scaleVec4_0210FBE4(Class_0210FBE4* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210FBE4, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    self->field_0x0 = gabi::fmuls_ppc(self->field_0x0, scale), self->field_0x4 = gabi::fmuls_ppc(self->field_0x4, scale), self->field_0x8 = gabi::fmuls_ppc(self->field_0x8, scale), self->field_0xC = gabi::fmuls_ppc(self->field_0xC, scale);
}

VERIFY(0x0210FBE4, scaleVec4_0210FBE4);
