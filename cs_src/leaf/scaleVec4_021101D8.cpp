#include "paintsplash.h"
#include "Class_021101D8.h"
#include "g_globals.h"

static void scaleVec4_021101D8(Class_021101D8* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x021101D8, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    self->mX = gabi::fmuls_ppc(self->mX, scale), self->mY = gabi::fmuls_ppc(self->mY, scale), self->mZ = gabi::fmuls_ppc(self->mZ, scale), self->mW = gabi::fmuls_ppc(self->mW, scale);
}

VERIFY(0x021101D8, scaleVec4_021101D8);
