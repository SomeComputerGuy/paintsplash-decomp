#include "paintsplash.h"
#include "Class_0210FBE4.h"
#include "g_globals.h"

static void scaleVec4_0210FBE4(Class_0210FBE4* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210FBE4, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    self->mX = gabi::fmuls_ppc(self->mX, scale), self->mY = gabi::fmuls_ppc(self->mY, scale), self->mZ = gabi::fmuls_ppc(self->mZ, scale), self->mW = gabi::fmuls_ppc(self->mW, scale);
}

VERIFY(0x0210FBE4, scaleVec4_0210FBE4);
