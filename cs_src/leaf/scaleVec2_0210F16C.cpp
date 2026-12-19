#include "paintsplash.h"
#include "Class_0210F16C.h"
#include "g_globals.h"

static void scaleVec2_0210F16C(Class_0210F16C* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210F16C, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    self->mX = gabi::fmuls_ppc(self->mX, scale), self->mY = gabi::fmuls_ppc(self->mY, scale);
}

VERIFY(0x0210F16C, scaleVec2_0210F16C);
