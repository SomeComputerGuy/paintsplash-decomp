#include "paintsplash.h"
#include "Class_021101D8.h"
#include "g_globals.h"

static void scaleVec4_021101D8(Class_021101D8* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x021101D8, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    self->field_0x0 = gabi::fmuls_ppc(self->field_0x0, scale), self->field_0x4 = gabi::fmuls_ppc(self->field_0x4, scale), self->field_0x8 = gabi::fmuls_ppc(self->field_0x8, scale), self->field_0xC = gabi::fmuls_ppc(self->field_0xC, scale);
}

VERIFY(0x021101D8, scaleVec4_021101D8);
