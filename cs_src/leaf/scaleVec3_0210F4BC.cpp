#include "paintsplash.h"
#include "Class_0210F4BC.h"
#include "g_globals.h"

static void scaleVec3_0210F4BC(Class_0210F4BC* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x0210F4BC, void, self, divisor);
    f32 scale = gabi::fdivs_ppc(g_1001395C.get(), divisor);
    self->mX = gabi::fmuls_ppc(self->mX, scale), self->mY = gabi::fmuls_ppc(self->mY, scale), self->mZ = gabi::fmuls_ppc(self->mZ, scale);
}

VERIFY(0x0210F4BC, scaleVec3_0210F4BC);
